# Sistem Jadwal Minum Vitamin 

**Nama:** Maitsa Syams Al Baihaqi

**Kelas:** MKB 1B

## Ringkasan Masalah, Pengguna, dan Solusi
**Masalah:** Terkadang mahasiswa sering lupa apakah vitamin hari ini sudah
diminum atau belum dan vitamin mana yang terlewat.

**Calon pengguna:** Mahasiswa 

**Solusi:** Program terminal berbahasa C untuk mencatat jadwal vitamin, menandai yang
sudah diminum, mengecek yang terlewat, dan merekap kepatuhan.

**Batasan:** Data tidak disimpan ke file (hilang saat program ditutup), maksimal 20
jadwal, nama vitamin satu kata, jam tanpa menit, tidak ada alarm otomatis.

## Daftar Fitur dan Pemetaan Konsep
Semua kode ada di `src/main.c`.

| Fitur / konsep | Fungsi | Keterangan |
|---|---|---|
| Array of struct | `struct Vitamin data[MAKS]` | nama, jam, status (maksimal 20 data) |
| Tambah jadwal | `tambahData` | Validasi jam 0-23, cek kapasitas penuh |
| Tampilkan jadwal | `tampilData` | Pesan khusus jika data kosong |
| Tandai sudah diminum | `tandaiDiminum` | Mengubah status vitamin |
| Cek terlewat | `cekTerlewat` | Pengolahan data berdasarkan jam sekarang |
| Rekap kepatuhan | `rekapKepatuhan` | Menghitung persentase kepatuhan |
| Sorting | `urutkanJam` | Bubble sort berdasarkan jam |
| Searching | `cariVitamin` | Linear search berdasarkan nama |
| Validasi input | `bacaAngka`, `bacaNama` | Menolak angka tidak valid dan sisa input |
| Data contoh | `isiDataContoh` | Menambah 5 data contoh (menu 8) |

## Lingkungan, Kompilasi, dan Cara Menjalankan
- **Compiler / lingkungan uji:** GCC (GDB online, bahasa C)
- **Kompilasi:**
  ```
  gcc -Wall -Wextra -std=c99 -o jadwalvitamin src/main.c
  ```
- **Menjalankan:**
  ```
  ./jadwalvitamin
  ```

**Contoh penggunaan:**
1. Ketik `1` untuk menambah data vitamin.
2. Ketik `2` untuk menampilkan semua jadwal.
3. Ketik `3` untuk menganalisis dan stok vitamin.
4. Ketik `4`, untuk mengurutkan jadwal vitamin.
5. Ketik `6` untuk meriset semua data.
6. Ketik `0` untuk keluar.

## Dokumen
- [Usulan masalah](docs/usulan-masalah.md)
- [Rancangan](docs/rancangan.md)
- [Laporan](docs/laporan.md)
- [Pengujian](docs/pengujian.md)
- [Catatan proses](docs/catatan-proses.md)
- [Penggunaan AI](docs/penggunaan-ai.md)

## Video Presentasi
https://youtu.be/w1NyIvm27cU?si=dKf_vjjWHI5qHGQj

## Keterbatasan dan Sumber
- Keterbatasan: lihat bagian Batasan di atas dan di `docs/laporan.md`.
- Sumber: kode ditulis sendiri dengan bantuan AI untuk masukan dan revisi (rincian di
  `docs/penggunaan-ai.md`).
- Belajar Array https://youtu.be/qGBkpkw1kgk?si=CoOBhhSUBbBTRInJ
- Searching Bahasa C https://youtu.be/hJGfbxlVM3E?si=CawCCREqmKJU3XKp
- Sorting C https://youtu.be/CIl-qRH7-5I?si=RKvOWOe5t94DIbNP
