# Pengujian

Program diuji dengan menjalankannya di GDB online (bahasa C). Data yang dipakai adalah data simulasi.

| No | Skenario / input | Hasil diharapkan | Hasil aktual | Status | Catatan |
|----|------------------|------------------|--------------|--------|---------|
| 1 |  menu 1 | Muncul Pengisian Nama vitamin, Jam, Menit, Dan stok | Muncul | Berhasil | |
| 2 | menu 6 | Data di riset | Muncul "Seluruh data berhasil di riset" | Berhasil | |
| 3 |  menu 8, menu 7, input "vitaminc" | Ditemukan VitaminC, jam 7, sudah diminum | Ditemukan VitaminC, jam 7, sudah diminum | Berhasil | Pencarian tidak membedakan huruf besar/kecil |
| 4 |  menu 3, lalu menu 5, input "xyz" | Muncul pesan tidak ditemukan | Muncul pesan tidak ditemukan | Berhasil | |
| 5 |  menu 4, lalu menu 2 | Jam berurutan 7, 8, 12, 18, 21 | Jam berurutan 7, 8, 12, 18, 21 | Berhasil | Data awal jam 8, 7, 12, 18, 21 |
| 6 |  menu 1, nama "Magnesium", jam 25, lalu 9 | Jam 25 ditolak, jam 9 diterima | Jam 25 ditolak, jam 9 diterima | Berhasil | |
| 7 | input "abc", lalu 99 | Keduanya ditolak, diminta input ulang | Keduanya ditolak, diminta input ulang | Berhasil | |
