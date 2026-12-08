# Catatan Proses

## Entri 1: Perancangan (2 Desember 2026)
**Pekerjaan:** Memilih topik sistem jadwal minum vitamin, lalu merancang struct Vitamin
(nama, jam, status) dan daftar fungsi (tambah, tampil, tandai, cek terlewat, urutkan, cari).

**Keputusan:** Memakai bubble sort untuk pengurutan dan linear search untuk pencarian
nama, karena datanya kecil (maksimal 3) dan tidak terurut berdasarkan nama.

**Perubahan:** Rancangan struct dan daftar fungsi ditulis di docs/rancangan.md.

## Entri 2: Coding (3-5 Desember 2026)
**Pekerjaan:** Menulis program C pertama dengan 6 menu. Data contoh langsung dimuat
otomatis saat program mulai.

**Kendala:** Karena data contoh otomatis, jumlah data tidak pernah 0, sehingga kondisi
"belum ada data" tidak bisa diuji.

**Perubahan:**
  Sebelum:
    isiDataContoh(data, &jumlah);   // dipanggil langsung di main

Sesudah:
    int jumlah = 0;
    case 8: isiDataContoh(data, &jumlah); break;   // dimuat lewat menu

## Entri 3: Perbaikan validasi (5 Desember 2026)
**Pekerjaan:** Mengecek input yang tidak wajar saat menjalankan program.
**Kendala:** Ketikan seperti "5abc" di menu membuat angka 5 terbaca, tetapi "abc"
tertinggal di buffer dan terbaca sebagai nama vitamin pada input berikutnya.
**Perubahan:** Fungsi bacaAngka sekarang memeriksa karakter setelah angka. Jika ada
sisa ketikan selain Enter, input ditolak dan buffer dibersihkan.

## Entri 4: Pengujian (6 Desember 2026)
**Pekerjaan:** Menjalankan 7 kasus uji di GDB online dan mencatat hasilnya di
docs/pengujian.md.
**Hasil:** semua berhasil 

## Entri 5 : Mengkaji ulang (8 Desember 2026)
**Pekerjaan:**  Melihat ulang hasil semua program beserta github saya & memperbaiki nya sebelum pengumuman.
**Hasil:** Sudah saya lihat ulang dan perbaiki yang salah nha
