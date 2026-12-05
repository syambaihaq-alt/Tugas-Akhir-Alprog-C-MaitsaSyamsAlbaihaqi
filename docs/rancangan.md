# Rancangan: Sistem Jadwal Minum Vitamin

## 1. Rancangan Struct
Struct bernama Vitamin menyimpan data satu jadwal minum vitamin:

| Atribut | Tipe | Keterangan |
|---|---|---|
| nama | teks | nama vitamin, misalnya Imboost |
| jam | angka bulat | jam minum, 0 - 23 |
| status | angka bulat | 0 = belum diminum, 1 = sudah diminum |

Semua jadwal disimpan dalam array dengan kapasitas 20 data,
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
MULAI
  Siapkan array vitamin (kapasitas 20), jumlah = 0
  ULANGI
    Tampilkan menu
    Baca pilihan (angka 0-8); ulangi jika bukan angka atau di luar rentang
    JIKA pilihan = 1, panggil tambahData
    JIKA pilihan = 2, panggil tampilData
    JIKA pilihan = 3, panggil tandaiDiminum
    JIKA pilihan = 4, panggil cekTerlewat
    JIKA pilihan = 5, panggil rekapKepatuhan
    JIKA pilihan = 6, panggil urutkanJam
    JIKA pilihan = 7, panggil cariVitamin
    JIKA pilihan = 8, panggil isiDataContoh
  SAMPAI pilihan = 0
  Tampilkan pesan keluar
SELESAI
```

## 4. Kendala dan Perbaikan
**Kendala:** Pada versi awal, data contoh dimuat otomatis saat program mulai, sehingga jumlah data tidak pernah 0 dan kondisi "belum ada data" tidak bisa diuji.

**Perbaikan:** Program dimulai dengan jumlah = 0, dan data contoh dimuat lewat menu 8. Fungsi isiDataContoh juga diubah agar menambah data di akhir array dan mengecek kapasitas terlebih dahulu.

Sebelum:

    isiDataContoh(data, &jumlah);   // dipanggil langsung di main

Sesudah:

    int jumlah = 0;
    case 8: isiDataContoh(data, &jumlah); break;
