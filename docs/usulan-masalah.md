# Usulan Masalah: Sistem Jadwal Minum Vitamin

## 1. Konteks dan Pengguna
Masalah terjadi di tempat kos saya. Pengguna program adalah saya sendiri,
mahasiswa yang mengonsumsi vitamin secara rutin setiap hari.

## 2. Masalah dan Cara Saat Ini
Saya sering lupa jam minum vitamin. Saat ini belum ada jadwal pasti untuk saya lakukan,
sehingga saya sulit memastikan untuk meminum vitamin secara rutin.

## 3. Bukti Empathize
Catatan pengalaman pribadi: pada suatu pagi hari, mama saya selalu mengingatkanuntuk meminum vitamin hang selalu ia berikan sebelumnya,
dan saya berencana minum vitamin pukul 07.30 sebelum berangkat kuliah.
Karena terburu-buru menyiapkan buku, tablet dan perlengkapan lainnya,
saya lupa meminumnya. Saya baru teringat sore hari ketika sudah beres kuliah, 
dan pada akhirnya hari itu saya tidak meminum vitamin.

## 4. Solusi dan Manfaat
Program terminal berbahasa C untuk mencatat jadwal dan status minum vitamin.
Pengguna memasukkan jam sekarang, lalu program menampilkan vitamin yang
sudah lewat jadwal tetapi belum diminum.

## 5. Batasan
- Tidak ada alarm otomatis; pengguna harus membuka program untuk mengecek
- Tidak memberi saran jenis atau dosis vitamin
- Jadwal hanya dicatat per jam (0-23) untuk satu hari
- Nama vitamin ditulis tanpa spasi
- Data hilang saat program ditutup

## 6. Rencana Data
Setiap data berisi nama vitamin, jam juga menit minum, aturan minum, dosis tablet, dan stok.
Kapasitas 30 data, dengan 7 data contoh (simulasi).

## 7. Rencana Sorting
Mengurutkan jadwal dari jam paling awal menggunakan bubble sort.

## 8. Rencana Searching
Mencari jadwal berdasarkan nama vitamin menggunakan sequential search.
