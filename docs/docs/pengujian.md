# Pengujian

Program diuji dengan menjalankannya di GDB online (bahasa C). Data yang dipakai adalah data simulasi.

| No | Skenario / input | Hasil diharapkan | Hasil aktual | Status | Catatan |
|----|------------------|------------------|--------------|--------|---------|
| 1 | Belum ada data: menu 2, lalu 0 | Muncul "Belum ada data." | Muncul "Belum ada data." | Berhasil | |
| 2 | Alur normal: menu 8 (muat contoh), lalu 2 | 5 vitamin tampil, "Total: 5 jadwal" | 5 vitamin tampil, "Total: 5 jadwal" | Berhasil | |
| 3 | Cari ketemu: menu 8, menu 7, input "vitaminc" | Ditemukan VitaminC, jam 7, sudah diminum | Ditemukan VitaminC, jam 7, sudah diminum | Berhasil | Pencarian tidak membedakan huruf besar/kecil |
| 4 | Cari tidak ketemu: menu 8, menu 7, input "xyz" | Muncul pesan tidak ditemukan | Muncul pesan tidak ditemukan | Berhasil | |
| 5 | Urut dari data acak: menu 8, lalu menu 6 | Jam berurutan 7, 8, 12, 18, 21 | Jam berurutan 7, 8, 12, 18, 21 | Berhasil | Data awal jam 8, 7, 12, 18, 21 |
| 6 | Validasi jam: menu 1, nama "Magnesium", jam 25, lalu 9 | Jam 25 ditolak, jam 9 diterima | Jam 25 ditolak, jam 9 diterima | Berhasil | |
| 7 | Validasi menu: input "abc", lalu 99 | Keduanya ditolak, diminta input ulang | Keduanya ditolak, diminta input ulang | Berhasil | |
