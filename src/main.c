#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define MAX_VITAMIN 30

/* Struktur data utama untuk merepresentasikan entitas jadwal minum vitamin */
typedef struct {
    char kode_vit[15];      /* Kode identitas, misal: VIT01 */
    char nama_vitamin[45];  /* Nama suplemen atau vitamin */
    int jam_minum;          /* Jam konsumsi (0 - 23) */
    int menit_minum;        /* Menit konsumsi (0 - 59) */
    char aturan_minum[20];  /* Sebelum Makan, Sesudah Makan, atau Saat Makan */
    int dosis_per_hari;     /* Jumlah tablet/kapsul yang dikonsumsi per hari */
    int sisa_stok;          /* Jumlah tablet/kapsul tersisa */
    int estimasi_hari;      /* Dihitung otomatis: sisa_stok / dosis_per_hari */
    char status_stok[15];   /* HABIS, KRITIS, MENIPIS, atau AMAN */
} Vitamin;

/* =========================================================================
   FUNGSI BANTU INPUT, VALIDASI & PENCOCOKAN TEKS
   ========================================================================= */

/* Membersihkan sisa karakter di buffer stdin agar input berikutnya aman */
void bersihkanBuffer(void) {
    int c;
    while ((c = getchar()) != '\n' && c != EOF) {
        /* buang karakter sisa */
    }
}

/* Membaca string dengan aman dan menghapus karakter newline (\n) */
void bacaStringAman(char *buffer, int ukuran) {
    if (fgets(buffer, ukuran, stdin) != NULL) {
        size_t len = strlen(buffer);
        if (len > 0 && buffer[len - 1] == '\n') {
            buffer[len - 1] = '\0';
        } else {
            bersihkanBuffer();
        }
    }
}

/* Memeriksa apakah substring 'cari' ada di dalam 'teks' (case-insensitive) */
int mengandungIgnoreCase(const char *teks, const char *cari) {
    if (*cari == '\0') {
        return 1;
    }
    for (int i = 0; teks[i] != '\0'; i++) {
        int j = 0;
        while (teks[i + j] != '\0' && cari[j] != '\0' &&
               tolower((unsigned char)teks[i + j]) == tolower((unsigned char)cari[j])) {
            j++;
        }
        if (cari[j] == '\0') {
            return 1;
        }
    }
    return 0;
}

/* =========================================================================
   FUNGSI INTI PROGRAM (SESUAI KETENTUAN TUGAS AKHIR)
   ========================================================================= */

/* 1. Menghitung estimasi ketahanan stok (hari) dan menentukan status stok */
void evaluasiVitamin(Vitamin *v) {
    if (v->dosis_per_hari > 0) {
        v->estimasi_hari = v->sisa_stok / v->dosis_per_hari;
    } else {
        v->estimasi_hari = 0;
    }

    if (v->sisa_stok == 0) {
        strcpy(v->status_stok, "HABIS");
    } else if (v->estimasi_hari <= 3) {
        strcpy(v->status_stok, "KRITIS");
    } else if (v->estimasi_hari <= 7) {
        strcpy(v->status_stok, "MENIPIS");
    } else {
        strcpy(v->status_stok, "AMAN");
    }
}

/* 2. Memuat 5 data jadwal vitamin contoh (urutan sengaja acak untuk demo sorting) */
void muatDataContoh(Vitamin daftar[], int *jumlah) {
    Vitamin contoh[5] = {
        {"VIT01", "Vitamin B Complex", 13, 0, "Sesudah Makan", 2, 12, 0, ""},
        {"VIT02", "Vitamin C 500mg", 7, 30, "Sesudah Makan", 1, 20, 0, ""},
        {"VIT03", "Zinc Picolinate 20mg", 21, 0, "Sesudah Makan", 1, 0, 0, ""},
        {"VIT04", "Vitamin D3 1000 IU", 8, 0, "Saat Makan", 1, 3, 0, ""},
        {"VIT05", "Omega-3 Fish Oil", 19, 30, "Sesudah Makan", 1, 25, 0, ""}
    };

    *jumlah = 5;
    for (int i = 0; i < *jumlah; i++) {
        daftar[i] = contoh[i];
        evaluasiVitamin(&daftar[i]);
    }
}

/* 3. Fitur Tambah Data Jadwal Vitamin dengan validasi lengkap */
void tambahVitamin(Vitamin daftar[], int *jumlah) {
    if (*jumlah >= MAX_VITAMIN) {
        printf("\n[PERINGATAN] Kapasitas penyimpanan penuh (maksimal %d jadwal).\n", MAX_VITAMIN);
        return;
    }

    Vitamin baru;
    int pilihan_aturan;
    printf("\n--- TAMBAH JADWAL MINUM VITAMIN ---\n");

    do {
        printf("Kode Vitamin (misal VIT06)      : ");
        bacaStringAman(baru.kode_vit, sizeof(baru.kode_vit));
        if (strlen(baru.kode_vit) == 0) {
            printf("[ERROR] Kode vitamin tidak boleh kosong.\n");
        }
    } while (strlen(baru.kode_vit) == 0);

    do {
        printf("Nama Vitamin / Suplemen         : ");
        bacaStringAman(baru.nama_vitamin, sizeof(baru.nama_vitamin));
        if (strlen(baru.nama_vitamin) == 0) {
            printf("[ERROR] Nama vitamin tidak boleh kosong.\n");
        }
    } while (strlen(baru.nama_vitamin) == 0);

    while (1) {
        printf("Jam Minum (0 - 23)              : ");
        if (scanf("%d", &baru.jam_minum) == 1 && baru.jam_minum >= 0 && baru.jam_minum <= 23) {
            bersihkanBuffer();
            break;
        }
        printf("[ERROR] Masukkan jam yang valid antara 0 sampai 23.\n");
        bersihkanBuffer();
    }

    while (1) {
        printf("Menit Minum (0 - 59)            : ");
        if (scanf("%d", &baru.menit_minum) == 1 && baru.menit_minum >= 0 && baru.menit_minum <= 59) {
            bersihkanBuffer();
            break;
        }
        printf("[ERROR] Masukkan menit yang valid antara 0 sampai 59.\n");
        bersihkanBuffer();
    }

    while (1) {
        printf("Aturan Minum (1=Sebelum, 2=Saat, 3=Sesudah Makan): ");
        if (scanf("%d", &pilihan_aturan) == 1 && pilihan_aturan >= 1 && pilihan_aturan <= 3) {
            bersihkanBuffer();
            if (pilihan_aturan == 1) strcpy(baru.aturan_minum, "Sebelum Makan");
            else if (pilihan_aturan == 2) strcpy(baru.aturan_minum, "Saat Makan");
            else strcpy(baru.aturan_minum, "Sesudah Makan");
            break;
        }
        printf("[ERROR] Pilih angka 1, 2, atau 3.\n");
        bersihkanBuffer();
    }

    while (1) {
        printf("Dosis per Hari (1 - 10 tablet)  : ");
        if (scanf("%d", &baru.dosis_per_hari) == 1 && baru.dosis_per_hari >= 1 && baru.dosis_per_hari <= 10) {
            bersihkanBuffer();
            break;
        }
        printf("[ERROR] Dosis harian harus antara 1 sampai 10 tablet/kapsul.\n");
        bersihkanBuffer();
    }

    while (1) {
        printf("Sisa Stok Saat Ini (0 - 500)    : ");
        if (scanf("%d", &baru.sisa_stok) == 1 && baru.sisa_stok >= 0 && baru.sisa_stok <= 500) {
            bersihkanBuffer();
            break;
        }
        printf("[ERROR] Sisa stok harus dalam rentang 0 sampai 500.\n");
        bersihkanBuffer();
    }

    evaluasiVitamin(&baru);
    daftar[*jumlah] = baru;
    (*jumlah)++;

    printf("\n[SUKSES] Jadwal '%s' pukul %02d:%02d berhasil ditambahkan (Ketahanan stok: %d hari - %s).\n",
           baru.nama_vitamin, baru.jam_minum, baru.menit_minum, baru.estimasi_hari, baru.status_stok);
}

/* 4. Fitur Tampilkan Semua Jadwal Vitamin */
void tampilkanVitamin(const Vitamin daftar[], int jumlah) {
    if (jumlah == 0) {
        printf("\n[INFO] Belum ada data jadwal vitamin yang tersimpan.\n");
        return;
    }

    printf("\n====================================================================================================\n");
    printf("%-3s | %-6s | %-24s | %-6s | %-14s | %-8s | %-6s | %-9s | %-8s\n",
           "No", "Kode", "Nama Vitamin", "Jam", "Aturan Minum", "Dosis/Hr", "Stok", "Est.Hari", "Status");
    printf("----------------------------------------------------------------------------------------------------\n");

    for (int i = 0; i < jumlah; i++) {
        printf("%-3d | %-6s | %-24s | %02d:%02d  | %-14s | %2d tab   | %4d   | %3d hari  | %-8s\n",
               i + 1,
               daftar[i].kode_vit,
               daftar[i].nama_vitamin,
               daftar[i].jam_minum,
               daftar[i].menit_minum,
               daftar[i].aturan_minum,
               daftar[i].dosis_per_hari,
               daftar[i].sisa_stok,
               daftar[i].estimasi_hari,
               daftar[i].status_stok);
    }
    printf("====================================================================================================\n");
}

/* 5. Fitur Pengolahan Data Bermakna: Rekapitulasi Konsumsi & Peringatan Stok */
void analisisJadwalVitamin(const Vitamin daftar[], int jumlah) {
    if (jumlah == 0) {
        printf("\n[INFO] Belum ada data jadwal vitamin untuk dianalisis.\n");
        return;
    }

    int total_dosis_harian = 0;
    int total_stok_tablet = 0;
    int jml_habis = 0, jml_kritis = 0, jml_menipis = 0, jml_aman = 0;
    int idx_paling_pagi = 0;
    int idx_paling_cepat_habis = 0;

    for (int i = 0; i < jumlah; i++) {
        total_dosis_harian += daftar[i].dosis_per_hari;
        total_stok_tablet += daftar[i].sisa_stok;

        if (strcmp(daftar[i].status_stok, "HABIS") == 0) {
            jml_habis++;
        } else if (strcmp(daftar[i].status_stok, "KRITIS") == 0) {
            jml_kritis++;
        } else if (strcmp(daftar[i].status_stok, "MENIPIS") == 0) {
            jml_menipis++;
        } else {
            jml_aman++;
        }

        /* Mencari jadwal paling awal dalam sehari (konversi ke total menit) */
        int menit_i = (daftar[i].jam_minum * 60) + daftar[i].menit_minum;
        int menit_min = (daftar[idx_paling_pagi].jam_minum * 60) + daftar[idx_paling_pagi].menit_minum;
        if (menit_i < menit_min) {
            idx_paling_pagi = i;
        }

        /* Mencari vitamin dengan estimasi ketahanan hari paling sedikit */
        if (daftar[i].estimasi_hari < daftar[idx_paling_cepat_habis].estimasi_hari) {
            idx_paling_cepat_habis = i;
        }
    }

    printf("\n==================== REKAPITULASI & ANALISIS JADWAL VITAMIN ====================\n");
    printf("Total Jenis Vitamin Aktif  : %d jenis (Kapasitas: %d/%d)\n", jumlah, jumlah, MAX_VITAMIN);
    printf("Total Konsumsi Harian      : %d tablet/kapsul per hari\n", total_dosis_harian);
    printf("Total Keseluruhan Stok     : %d tablet/kapsul\n", total_stok_tablet);
    printf("Distribusi Status Stok     : %d HABIS | %d KRITIS | %d MENIPIS | %d AMAN\n",
           jml_habis, jml_kritis, jml_menipis, jml_aman);
    printf("--------------------------------------------------------------------------------\n");
    printf("JADWAL PERTAMA HARIAN      : [%s] %s pukul %02d:%02d (%s)\n",
           daftar[idx_paling_pagi].kode_vit,
           daftar[idx_paling_pagi].nama_vitamin,
           daftar[idx_paling_pagi].jam_minum,
           daftar[idx_paling_pagi].menit_minum,
           daftar[idx_paling_pagi].aturan_minum);
    printf("PRIORITAS RESTOCK (BELI)   : [%s] %s (Sisa %d tablet / %d hari - %s)\n",
           daftar[idx_paling_cepat_habis].kode_vit,
           daftar[idx_paling_cepat_habis].nama_vitamin,
           daftar[idx_paling_cepat_habis].sisa_stok,
           daftar[idx_paling_cepat_habis].estimasi_hari,
           daftar[idx_paling_cepat_habis].status_stok);
    printf("================================================================================\n");
}

/* 6. Fitur Pengurutan Manual (Algoritma Selection Sort) */
void urutkanVitamin(Vitamin daftar[], int jumlah) {
    if (jumlah == 0) {
        printf("\n[INFO] Belum ada data jadwal vitamin untuk diurutkan.\n");
        return;
    }

    int pilihan;
    printf("\n--- PILIH KRITERIA PENGURUTAN (SELECTION SORT) ---\n");
    printf("1. Urutan Waktu Minum (Paling Pagi ke Malam)\n");
    printf("2. Estimasi Ketahanan Stok (Paling Cepat Habis ke Terlama)\n");
    printf("Pilihan Anda (1/2): ");

    if (scanf("%d", &pilihan) != 1 || (pilihan != 1 && pilihan != 2)) {
        bersihkanBuffer();
        printf("[ERROR] Pilihan kriteria pengurutan tidak valid.\n");
        return;
    }
    bersihkanBuffer();

    /* Implementasi Selection Sort manual */
    for (int i = 0; i < jumlah - 1; i++) {
        int idx_target = i;
        for (int j = i + 1; j < jumlah; j++) {
            if (pilihan == 1) {
                int waktu_j = (daftar[j].jam_minum * 60) + daftar[j].menit_minum;
                int waktu_target = (daftar[idx_target].jam_minum * 60) + daftar[idx_target].menit_minum;
                if (waktu_j < waktu_target) {
                    idx_target = j;
                }
            } else {
                if (daftar[j].estimasi_hari < daftar[idx_target].estimasi_hari) {
                    idx_target = j;
                }
            }
        }

        if (idx_target != i) {
            Vitamin temp = daftar[i];
            daftar[i] = daftar[idx_target];
            daftar[idx_target] = temp;
        }
    }

    printf("\n[SUKSES] Jadwal vitamin berhasil diurutkan menggunakan Selection Sort.\n");
    tampilkanVitamin(daftar, jumlah);
}

/* 7. Fitur Pencarian Manual (Algoritma Linear Search) */
void cariVitamin(const Vitamin daftar[], int jumlah) {
    if (jumlah == 0) {
        printf("\n[INFO] Belum ada data jadwal vitamin untuk dicari.\n");
        return;
    }

    char kata_kunci[45];
    printf("\n--- PENCARIAN JADWAL VITAMIN (LINEAR SEARCH) ---\n");
    printf("Masukkan Nama atau Kode Vitamin yang dicari: ");
    bacaStringAman(kata_kunci, sizeof(kata_kunci));

    if (strlen(kata_kunci) == 0) {
        printf("[ERROR] Kata kunci pencarian tidak boleh kosong.\n");
        return;
    }

    int ditemukan = 0;
    printf("\nHasil pencarian untuk '%s':\n", kata_kunci);
    printf("----------------------------------------------------------------------------------------------------\n");

    /* Implementasi Linear Search manual */
    for (int i = 0; i < jumlah; i++) {
        if (mengandungIgnoreCase(daftar[i].nama_vitamin, kata_kunci) ||
            mengandungIgnoreCase(daftar[i].kode_vit, kata_kunci)) {
            printf("- [%s] %s | Pukul %02d:%02d (%s) | Dosis: %d/hari | Stok: %d (%d hari - %s)\n",
                   daftar[i].kode_vit,
                   daftar[i].nama_vitamin,
                   daftar[i].jam_minum,
                   daftar[i].menit_minum,
                   daftar[i].aturan_minum,
                   daftar[i].dosis_per_hari,
                   daftar[i].sisa_stok,
                   daftar[i].estimasi_hari,
                   daftar[i].status_stok);
            ditemukan++;
        }
    }

    if (ditemukan == 0) {
        printf("[INFO] Tidak ditemukan jadwal vitamin dengan kata kunci '%s'.\n", kata_kunci);
    } else {
        printf("----------------------------------------------------------------------------------------------------\n");
        printf("Total ditemukan: %d jadwal.\n", ditemukan);
    }
}

/* =========================================================================
   FUNGSI UTAMA (MENU BERULANG)
   ========================================================================= */
int main(void) {
    Vitamin daftar_vitamin[MAX_VITAMIN];
    int jumlah_vitamin = 0;
    int pilihan;

    /* Memuat 5 data jadwal vitamin contoh saat program pertama kali berjalan */
    muatDataContoh(daftar_vitamin, &jumlah_vitamin);

    do {
        printf("\n=========================================================\n");
        printf("        SISTEM PENGELOLA JADWAL MINUM VITAMIN (CLI)\n");
        printf("=========================================================\n");
        printf("1. Tambah Jadwal Minum Vitamin\n");
        printf("2. Tampilkan Semua Jadwal Vitamin\n");
        printf("3. Analisis Konsumsi & Peringatan Stok\n");
        printf("4. Urutkan Jadwal Vitamin (Selection Sort)\n");
        printf("5. Cari Jadwal Vitamin (Linear Search)\n");
        printf("6. Kosongkan Semua Data (Reset)\n");
        printf("0. Keluar Program\n");
        printf("---------------------------------------------------------\n");
        printf("Pilih menu (0-6): ");

        if (scanf("%d", &pilihan) != 1) {
            bersihkanBuffer();
            printf("\n[ERROR] Input tidak valid. Masukkan angka 0 sampai 6.\n");
            pilihan = -1;
            continue;
        }
        bersihkanBuffer();

        switch (pilihan) {
            case 1:
                tambahVitamin(daftar_vitamin, &jumlah_vitamin);
                break;
            case 2:
                tampilkanVitamin(daftar_vitamin, jumlah_vitamin);
                break;
            case 3:
                analisisJadwalVitamin(daftar_vitamin, jumlah_vitamin);
                break;
            case 4:
                urutkanVitamin(daftar_vitamin, jumlah_vitamin);
                break;
            case 5:
                cariVitamin(daftar_vitamin, jumlah_vitamin);
                break;
            case 6:
                jumlah_vitamin = 0;
                printf("\n[INFO] Seluruh data jadwal vitamin telah dikosongkan.\n");
                break;
            case 0:
                printf("\nTerima kasih telah menggunakan Sistem Jadwal Minum Vitamin.\n");
                break;
            default:
                printf("\n[ERROR] Pilihan menu %d tidak tersedia. Pilih antara 0 - 6.\n", pilihan);
        y}
    } while (pilihan != 0);

    return 0;
}
