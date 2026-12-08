# Laporan Tugas Akhir: Sistem Jadwal Minum Vitamin

Nama: Maitsa Syams Al Baihaqi

Kelas: MKB 1B

## 1. Analisis Masalah
Orang yang rutin minum vitamin sering lupa apakah vitamin hari ini sudah diminum dan
vitamin mana yang terlewat, terutama jika punya lebih dari satu jenis vitamin dengan
jam minum berbeda. Mengandalkan ingatan membuat jadwal mudah terlewat. Program ini
mencatat jadwal vitamin, status sudah atau belum diminum, dan membantu melihat
vitamin yang terlewat.

## 2. Bukti Empathize
Saya ketika di rumah, selalu di ingatkan oleh orang tua terkait meminum vitamin. Namun, ketika
sudah kuliah dan jauh dari orang tua. Kadang saya lupa, atau bahkan sudah tidak pernah lagi. Di karenakan selalu 
ada kelas di pagi hari dan saya selalu sibuk menyiapkan tugas dan sebagainya. Membuat saya lupa, akan
kewajiban nya. Saya pun memvalidasinya kembali, apa hanya saya saja yang mengalami nya? namun ternyata temen-temen 
saya pun sama merasakan nya, karena padat nya jadwal perkuliahan.

## 3. Solusi dan Batasan
**Solusi:** Program terminal berbahasa C dengan menu untuk menambah jadwal,
menampilkan jadwal,merekap
kepatuhan, mengurutkan berdasarkan jam dan menit, mencari berdasarkan nama, dan memuat data
contoh.

**Batasan:**
- Data hanya tersimpan selama program berjalan.
- Maksimal 30 jadwal.
- Nama vitamin hanya satu kata (tanpa spasi).
- Jam hanya dalam satuan jam (0-23), beserta menit menit (0-59).
- Tidak ada alarm otomatis dan tidak menggantikan saran tenaga kesehatan.

## 4. Rancangan Data
Data disimpan dalam array of struct:

    struct Vitamin {
        char nama[30];   // nama vitamin
        int jam;         // jam minum, 0-23
    };
    struct Vitamin data[MAKS];   // MAKS = 30
    int jumlah;                  // jumlah data terisi, awalnya 0

## 5. Algoritma Utama
Program berjalan dalam perulangan menu sampai pengguna memilih 0. Setiap pilihan
memanggil fungsi yang sesuai. Setiap input angka divalidasi (rentang dan tipe), dan
setiap fungsi yang membaca data mengecek kondisi data kosong lebih dulu.

**Cek terlewat:** pengguna memasukkan jam sekarang; program menelusuri semua data
dan menampilkan vitamin yang jamnya lebih kecil dari jam sekarang dan statusnya
belum diminum.

**Rekap kepatuhan:** program menghitung jumlah vitamin yang sudah diminum, lalu
menghitung persentase kepatuhan = sudah / total x 100.

## 6. Pembagian Fungsi
| Fungsi | Tugas |
|---|---|
| bacaAngka | Membaca angka dengan validasi rentang dan menolak sisa input |
| bacaNama | Membaca nama satu kata dengan aman |
| samaTanpaKapital | Membandingkan teks tanpa membedakan huruf besar/kecil |
| tambahData | Menambah jadwal baru (cek kapasitas penuh) |
| tampilData | Menampilkan semua jadwal |
| tandaiDiminum | Mengubah status menjadi sudah diminum |
| cekTerlewat | Menampilkan vitamin yang terlewat |
| rekapKepatuhan | Menghitung persentase kepatuhan |
| urutkanJam | Mengurutkan jadwal dengan bubble sort |
| cariVitamin | Mencari jadwal berdasarkan nama (linear search) |
| isiDataContoh | Menambah 5 data contoh |

## 7. Pemilihan Algoritma Sorting dan Searching
**Bubble sort** dipilih karena sederhana, mudah dijelaskan, dan datanya kecil
(maksimal 20), sehingga kecepatan bukan masalah. Kompleksitasnya pada kasus
terburuk, tetapi versi yang dipakai berhenti lebih awal jika data sudah terurut.

**Linear search** dipilih karena data tidak terurut berdasarkan nama, sehingga binary
search tidak bisa dipakai tanpa mengurutkan data lebih dulu. Untuk 20 data, menelusuri
semua data sudah cukup cepat. Kompleksitasnya O(n)
.

## 8. Pengujian
Hasil pengujian lengkap ada di docs/pengujian.md (7 kasus uji).

## 9. Kesimpulan
Program Jadwal vitamin berbasis terminal bahasa C ini dibuat untuk mengatasi masalah yang saya dan teman-teman alami, yaitu mudah lupa meminum vitamin karena kesibukan kuliah dan tidak lagi diingatkan orang tua. Program ini sudah dapat menambah jadwal vitamin, menampilkan jadwal, merekap kepatuhan, mengurutkan jadwal berdasarkan jam dan menit, mencari vitamin berdasarkan nama, serta memuat data contoh. Dengan fitur tersebut, pengguna dapat melihat vitamin mana yang sudah diminum dan mana yang terlewat dengan lebih mudah.

Meski begitu, program ini masih memiliki keterbatasan, yaitu data hanya tersimpan selama program berjalan, sehingga hilang saat program ditutup. Ke depannya, program dapat dikembangkan dengan penyimpanan data ke file agar jadwal tetap tersimpan, serta pengingat otomatis sesuai jam minum.
