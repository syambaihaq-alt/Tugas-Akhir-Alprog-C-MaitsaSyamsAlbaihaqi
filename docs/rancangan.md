# Rancangan: Sistem Jadwal Minum Vitamin

## 1. Rancangan Struct
Struct bernama Vitamin menyimpan data satu jadwal minum vitamin:

| Atribut | Tipe | Keterangan |
|---|---|---|
| nama | teks |  misalnya Imboost |
| jam | angka bulat | jam minum, 0 - 23 |
| menit | angka bulat | menit minum, 0-59 |
| aturan minum | angka bulat | 1 = sebelumMakan, 2 = saatMakan, 3 =sesudahMakan |
| dosis | angka bulat | 1 - 10 tablet |
| stok vitamin | angka bulat | 0 - 500 |

Semua jadwal disimpan dalam array dengan kapasitas 30 data,
dan variabel jumlah mencatat banyaknya data yang sudah terisi.

Contoh satu data: nama = Imboost, jam = 8, status = 0.

## 2. Daftar Fungsi
| Fungsi | Tanggung jawab |
|---|---|
| tampilMenu | Menampilkan pilihan menu |
| tambahData | Menambah jadwal dengan validasi (jam 0-23, kapasitas 20) |
| tampilData | Menampilkan semua jadwal |
| tandaiDiminum | Mengubah status vitamin menjadi sudah |
| cekTerlewat | Menampilkan vitamin yang jamnya lewat dan belum diminum |
| urutkanJam | Mengurutkan jadwal dari jam paling awal (bubble sort) |
| cariVitamin | Mencari jadwal berdasarkan nama (sequential search) |

## 3. Pseudocode Alur Utama
```
KAMPUS / GLOBAL STRUKTUR:
    Struktur Vitamin:
        string kode_vit
        string nama_vitamin
        int jam_minum, menit_minum
        string aturan_minum
        int dosis_per_hari, sisa_stok, estimasi_hari
        string status_stok
END_STRUCT

FUNGSI evaluasiVitamin(pointer v):
    JIKA v->dosis_per_hari > 0:
        v->estimasi_hari = v->sisa_stok / v->dosis_per_hari
    SEBALIKNYA:
        v->estimasi_hari = 0
    
    JIKA v->sisa_stok == 0:
        v->status_stok = "HABIS"
    SEBALIKNYA JIKA v->estimasi_hari <= 3:
        v->status_stok = "KRITIS"
    SEBALIKNYA JIKA v->estimasi_hari <= 7:
        v->status_stok = "MENIPIS"
    SEBALIKNYA:
        v->status_stok = "AMAN"
END_FUNGSI

FUNGSI muatDataContoh(daftar[], pointer jumlah):
    Isi 5 data awal vitamin
    Set *jumlah = 5
    UNTUK setiap data, panggil evaluasiVitamin()
END_FUNGSI

FUNGSI utama (main):
    Deklarasi array Vitamin daftar_vitamin[30]
    Deklarasi jumlah_vitamin = 0, pilihan
    
    Panggil muatDataContoh(daftar_vitamin, &jumlah_vitamin)
    
    ULANGI
        Tampilkan Menu Utama (Pilihan 0 - 6)
        Baca input pilihan
        
        SWITCH(pilihan):
             KASUS 1: Panggil tambahVitamin()
             KASUS 2: Panggil tampilkanVitamin()
             KASUS 3: Panggil analisisJadwalVitamin()
             KASUS 4: Panggil urutkanVitamin() (Selection Sort)
             KASUS 5: Panggil cariVitamin() (Linear Search)
             KASUS 6: Set jumlah_vitamin = 0 (Reset)
             KASUS 0: Keluar program
             DEFAULT: Tampilkan pesan error
    SAMPAI pilihan == 0
    
    KEMBALIKAN 0
END_PROGRAM

```

## 4. Kendala dan Perbaikan
**Kendala:** Pada versi awal, data contoh dimuat otomatis saat program mulai, sehingga jumlah data tidak pernah 0 dan kondisi "belum ada data" tidak bisa diuji.

**Perbaikan:** Program dimulai dengan jumlah = 0, dan data contoh dimuat lewat menu 8. Fungsi isiDataContoh juga diubah agar menambah data di akhir array dan mengecek kapasitas terlebih dahulu.

Sebelum:

    isiDataContoh(data, &jumlah);   // dipanggil langsung di main

Sesudah:

    int jumlah = 0;
    case 8: isiDataContoh(data, &jumlah); break;
