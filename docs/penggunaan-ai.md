# Penggunaan AI

Saya menggunakan AI dalam tugas ini. 
Bantuan yang saya peroleh adalah :
- penjelasan maksud dari tugas project ini
(seperti apa yang di maksud dan apa saja yang harus saya kerjakan)

- masukan terhadap kode saya sendiri,  dan perbaikan kode berdasarkan

- masukan tersebut,cara penggunaan github dan draf format dokumen; bagian yang terpengaruh adalah kode
src/main.c (validasi input, data awal kosong, pencarian tanpa membedakan huruf
besar/kecil, fungsi rekap kepatuhan, dan bubble sort yang berhenti lebih awal) serta
format dokumen di folder docs.

kontribusi saya adalah : 
- memilih topik
- menulis kode awal (struct Vitamin, menu, fungsi tambah, tampil, tandai, cek terlewat, urutkan, dan
cari), memilih perubahan yang diterima, menulis hasil
pengujian, dan menulis dokumen.
- cara saya memeriksa hasilnya adalah menjalankan
program di GDB online dengan 7 kasus uji dan mencocokkan hasilnya.

## Interaksi 1: Memahami tugas dan merancang konsep
- **Prompt:** Bantu saya memahami isi project ini dan apa yang perlu saya kerjakan.
- **Ringkasan keluaran:** AI menjelaskan ketentuan dan step by step tugas, mengusulkan struct,
  fitur, sorting, dan searching, membuat ide suatu masalah, serta menulis contoh program lengkap sebagai
  pembandingan.
- **Diterima / diubah / ditolak:** Saya memakai gagasan pembagian fitur (tambah, tampil,
  rekap, sorting, searching). Program contoh dari AI tidak saya kumpulkan. Saya memakai
  kode saya sendiri.
- **Cara memeriksa:** Saya membandingkan dengan dokumen tugas dan memastikan rancangan
  saya sendiri memenuhi syarat.

## Interaksi 2: Review dan revisi kode saya
- **Prompt:** (Mengirim kode saya) Tolong revisi kode saya, lalu jelaskan kenapa terjadi.
- **Ringkasan keluaran:** AI menemukan masalah: data contoh otomatis (kasus "belum
  ada data" tidak bisa diuji), sisa input seperti "5abc" tertinggal di buffer, program
  bisa berulang tanpa henti saat input berakhir, dan pencarian membedakan huruf besar
  dan kecil. AI menulis versi revisi.
- **Diterima / diubah / ditolak:** Semua perbaikan di atas saya terima. Saya memakai
  versi revisi sebagai kode final. (Tulis di sini jika ada bagian yang kamu ubah atau
  tolak.)
- **Cara memeriksa:** Saya menjalankan program di GDB online dan menguji 7 skenario
  (lihat docs/pengujian.md).

## Interaksi 3: Format dokumen
- **Prompt:** Menanyakan langkah mengerjakan dokumen dan isi tiap file di github.
- **Ringkasan keluaran:** AI memberi cara penggunaan github. Seperti dari pembuatan doc, READ.M dll
- **Diterima / diubah / ditolak:** Saya mencobanya dan menyesuaikan isinya
  dengan pengalaman saya.
- **Cara memeriksa:** Saya mencocokkan dengan ketentuan di dokumen tugas dan dengan
  kode final.
