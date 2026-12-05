/*
 * Sistem Jadwal Minum Vitamin
 * Tugas Akhir Algoritma dan Pemrograman C
 *
 * Kompilasi : gcc -Wall -Wextra -std=c99 -o jadwalvitamin main.c
 * Menjalankan: ./jadwalvitamin
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

#define MAKS 20

struct Vitamin {
    char nama[30];
    int jam;       /* 0 sampai 23 */
    int status;    /* 0 = belum diminum, 1 = sudah diminum */
};

/* ---------- Fungsi bantu input ---------- */

void bersihkanBuffer() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

/* Membaca angka bulat dalam rentang [min, max]; mengulang sampai valid.
   Input seperti "5abc" ditolak, dan program tidak menggantung saat EOF. */
int bacaAngka(const char *pesan, int min, int max) {
    int nilai;
    int hasil;
    while (1) {
        printf("%s", pesan);
        hasil = scanf("%d", &nilai);
        if (hasil == EOF) {
            printf("\nInput berakhir. Program ditutup.\n");
            exit(0);
        }
        if (hasil == 0) {
            bersihkanBuffer();
        } else {
            int c = getchar();
            if (c != '\n' && c != EOF) {   /* ada sisa ketikan setelah angka */
                bersihkanBuffer();
                hasil = 0;
            }
        }
        if (hasil != 1) {
            printf("Input harus angka bulat.\n");
        } else if (nilai < min || nilai > max) {
            printf("Nilai harus antara %d sampai %d.\n", min, max);
        } else {
            return nilai;
        }
    }
}

/* Membaca satu kata (tanpa spasi) dengan aman. */
void bacaNama(const char *pesan, char *hasil) {
    printf("%s", pesan);
    if (scanf("%29s", hasil) != 1) {
        printf("\nInput berakhir. Program ditutup.\n");
        exit(0);
    }
    int c = getchar();
    if (c != '\n' && c != EOF) {
        printf("(Catatan: nama hanya dibaca sampai spasi pertama atau 29 huruf: %s)\n",
               hasil);
        bersihkanBuffer();
    }
}

/* Membandingkan dua teks tanpa membedakan huruf besar/kecil. */
int samaTanpaKapital(const char *a, const char *b) {
    while (*a != '\0' && *b != '\0') {
        if (tolower((unsigned char)*a) != tolower((unsigned char)*b)) {
            return 0;
        }
        a++;
        b++;
    }
    return *a == '\0' && *b == '\0';
}

/* ---------- Fitur data ---------- */

void isiSatuData(struct Vitamin *v, const char *nama, int jam, int status) {
    strcpy(v->nama, nama);
    v->jam = jam;
    v->status = status;
}

/* Menambah 5 data contoh di akhir data yang sudah ada (jika muat). */
void isiDataContoh(struct Vitamin data[], int *jumlah) {
    if (*jumlah + 5 > MAKS) {
        printf("Kapasitas tidak cukup untuk memuat 5 data contoh.\n");
        return;
    }
    isiSatuData(&data[*jumlah],     "Imboost",    8,  0);
    isiSatuData(&data[*jumlah + 1], "VitaminC",   7,  1);
    isiSatuData(&data[*jumlah + 2], "Omega3",     12, 0);
    isiSatuData(&data[*jumlah + 3], "Zinc",       18, 0);
    isiSatuData(&data[*jumlah + 4], "VitaminB12", 21, 0);
    *jumlah += 5;
    printf("5 data contoh berhasil dimuat.\n");
}

void tampilData(struct Vitamin data[], int jumlah) {
    if (jumlah == 0) {
        printf("Belum ada data.\n");
        return;
    }
    printf("\nNo  Nama           Jam  Status\n");
    for (int i = 0; i < jumlah; i++) {
        printf("%-3d %-14s %-4d %s\n", i + 1, data[i].nama, data[i].jam,
               data[i].status == 1 ? "Sudah" : "Belum");
    }
    printf("Total: %d jadwal\n", jumlah);
}

void tambahData(struct Vitamin data[], int *jumlah) {
    if (*jumlah >= MAKS) {
        printf("Data penuh (maksimal %d).\n", MAKS);
        return;
    }
    bacaNama("Nama vitamin (tanpa spasi): ", data[*jumlah].nama);
    data[*jumlah].jam = bacaAngka("Jam minum (0-23): ", 0, 23);
    data[*jumlah].status = 0;
    (*jumlah)++;
    printf("Jadwal berhasil ditambahkan.\n");
}

void tandaiDiminum(struct Vitamin data[], int jumlah) {
    if (jumlah == 0) {
        printf("Belum ada data.\n");
        return;
    }
    tampilData(data, jumlah);
    int no = bacaAngka("Nomor vitamin yang sudah diminum: ", 1, jumlah);
    if (data[no - 1].status == 1) {
        printf("Vitamin ini sudah ditandai sebelumnya.\n");
    } else {
        data[no - 1].status = 1;
        printf("%s ditandai sudah diminum.\n", data[no - 1].nama);
    }
}

/* ---------- Pengolahan data ---------- */

void cekTerlewat(struct Vitamin data[], int jumlah) {
    if (jumlah == 0) {
        printf("Belum ada data.\n");
        return;
    }
    int sekarang = bacaAngka("Jam sekarang (0-23): ", 0, 23);
    int ada = 0;
    printf("\nVitamin yang terlewat:\n");
    for (int i = 0; i < jumlah; i++) {
        if (data[i].jam < sekarang && data[i].status == 0) {
            printf("- %s (jam %d)\n", data[i].nama, data[i].jam);
            ada = 1;
        }
    }
    if (!ada) {
        printf("Tidak ada vitamin yang terlewat.\n");
    }
}

void rekapKepatuhan(struct Vitamin data[], int jumlah) {
    if (jumlah == 0) {
        printf("Belum ada data.\n");
        return;
    }
    int sudah = 0;
    for (int i = 0; i < jumlah; i++) {
        if (data[i].status == 1) {
            sudah++;
        }
    }
    printf("\n=== Rekap Kepatuhan ===\n");
    printf("Total jadwal : %d\n", jumlah);
    printf("Sudah diminum: %d\n", sudah);
    printf("Belum diminum: %d\n", jumlah - sudah);
    printf("Kepatuhan    : %.1f%%\n", 100.0 * sudah / jumlah);
}

/* ---------- Sorting: bubble sort (berhenti lebih awal jika sudah urut) ---------- */

void urutkanJam(struct Vitamin data[], int jumlah) {
    if (jumlah == 0) {
        printf("Belum ada data.\n");
        return;
    }
    for (int i = 0; i < jumlah - 1; i++) {
        int tukar = 0;
        for (int j = 0; j < jumlah - 1 - i; j++) {
            if (data[j].jam > data[j + 1].jam) {
                struct Vitamin temp = data[j];
                data[j] = data[j + 1];
                data[j + 1] = temp;
                tukar = 1;
            }
        }
        if (!tukar) {
            break;
        }
    }
    printf("Jadwal berhasil diurutkan dari jam paling awal.\n");
    tampilData(data, jumlah);
}

/* ---------- Searching: linear search berdasarkan nama ---------- */

void cariVitamin(struct Vitamin data[], int jumlah) {
    if (jumlah == 0) {
        printf("Belum ada data.\n");
        return;
    }
    char kunci[30];
    bacaNama("Nama vitamin yang dicari: ", kunci);
    int ketemu = 0;
    for (int i = 0; i < jumlah; i++) {
        if (samaTanpaKapital(data[i].nama, kunci)) {
            printf("Ditemukan: %s, jam %d, %s\n", data[i].nama, data[i].jam,
                   data[i].status == 1 ? "Sudah diminum" : "Belum diminum");
            ketemu = 1;
        }
    }
    if (!ketemu) {
        printf("Vitamin \"%s\" tidak ditemukan.\n", kunci);
    }
}

/* ---------- Program utama ---------- */

int main() {
    struct Vitamin data[MAKS];
    int jumlah = 0;      /* mulai kosong; data contoh dimuat lewat menu 8 */
    int pilihan;

    do {
        printf("\n=== SISTEM JADWAL MINUM VITAMIN ===\n");
        printf("1. Tambah jadwal\n");
        printf("2. Tampilkan jadwal\n");
        printf("3. Tandai sudah diminum\n");
        printf("4. Cek vitamin terlewat\n");
        printf("5. Rekap kepatuhan\n");
        printf("6. Urutkan berdasarkan jam\n");
        printf("7. Cari vitamin\n");
        printf("8. Muat 5 data contoh\n");
        printf("0. Keluar\n");
        pilihan = bacaAngka("Pilihan: ", 0, 8);

        switch (pilihan) {
            case 1: tambahData(data, &jumlah); break;
            case 2: tampilData(data, jumlah); break;
            case 3: tandaiDiminum(data, jumlah); break;
            case 4: cekTerlewat(data, jumlah); break;
            case 5: rekapKepatuhan(data, jumlah); break;
            case 6: urutkanJam(data, jumlah); break;
            case 7: cariVitamin(data, jumlah); break;
            case 8: isiDataContoh(data, &jumlah); break;
            case 0: printf("Terima kasih.\n"); break;
        }
    } while (pilihan != 0);

    return 0;
}
