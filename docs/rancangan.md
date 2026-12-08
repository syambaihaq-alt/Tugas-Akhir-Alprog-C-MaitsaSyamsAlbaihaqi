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
        Baca pilihan (angka 0-8)
        SELAMA pilihan bukan angka ATAU pilihan < 0 ATAU pilihan > 8 LAKUKAN
            Tampilkan pesan error "Pilihan tidak valid"
            Baca pilihan (angka 0-8)
        AKHIR SELAMA

        JIKA pilihan = 1 MAKA
            panggil tambahData(vitamin, jumlah)
        LAIN JIKA pilihan = 2 MAKA
            panggil tampilData(vitamin, jumlah)
        LAIN JIKA pilihan = 3 MAKA
            panggil tandaiDiminum(vitamin, jumlah)
        LAIN JIKA pilihan = 4 MAKA
            panggil cekTerlewat(vitamin, jumlah)
        LAIN JIKA pilihan = 5 MAKA
            panggil rekapKepatuhan(vitamin, jumlah)
        LAIN JIKA pilihan = 6 MAKA
            panggil urutkanJam(vitamin, jumlah)
        LAIN JIKA pilihan = 7 MAKA
            panggil cariVitamin(vitamin, jumlah)
        LAIN JIKA pilihan = 8 MAKA
            panggil isiDataContoh(vitamin, jumlah)
        AKHIR JIKA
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
