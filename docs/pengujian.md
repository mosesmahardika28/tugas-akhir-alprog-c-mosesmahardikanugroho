# Pengujian Program SiFutsal

## Tabel Kasus Uji

| No | Skenario / Input | Hasil Diharapkan | Hasil Aktual | Status | Catatan |
|----|------------------|------------------|--------------|---------|----------|
| 1 | Menambah pemain dengan data valid: Nama = Moses, Posisi = Flank, Nomor Punggung = 8 | Data pemain tersimpan dan muncul pesan "Pemain berhasil ditambahkan!" | Data tersimpan dan pesan berhasil ditampilkan | Berhasil | Pengujian alur normal penambahan pemain |
| 2 | Memilih menu "Lihat Semua Pemain" saat belum ada pemain yang tersimpan | Program menampilkan pesan "Belum ada data pemain." | Pesan ditampilkan sesuai harapan | Berhasil | Menguji kondisi data kosong |
| 3 | Menambahkan pemain "Moses Mahardika", lalu mencari dengan kata kunci "dika" | Data pemain ditemukan dan ditampilkan | "Muhamad Andika" berhasil ditemukan | Berhasil | Pencarian tidak harus dimulai dari karakter pertama |
| 4 | Mencari pemain dengan kata kunci "Budi" yang tidak ada dalam data | Program menampilkan pesan "Tidak ditemukan pemain dengan nama tersebut." | Pesan ditampilkan sesuai harapan | Berhasil | Menguji pencarian yang tidak menemukan data |
| 5 | Data kehadiran: Moses 8, Erlang 2, Fadil 10, lalu memilih menu Statistik Tim | Peringkat ditampilkan dari kehadiran terbanyak ke tersedikit | Urutan tampil: Fadil, Moses, Erlang | Berhasil | Menguji proses pengurutan pada statistik |
| 6 | Saat diminta nomor punggung, pengguna memasukkan "abc" | Program menolak input dan meminta ulang | Input ditolak dan muncul pesan validasi | Berhasil | Menguji validasi huruf pada input angka |
| 7 | Saat diminta nomor punggung (1-99), pengguna memasukkan "120" | Program menolak input karena melebihi batas maksimum | Input ditolak dan muncul pesan validasi | Berhasil | Menguji validasi rentang angka |
| 8 | Saat menambah sesi sementara belum ada pemain yang terdaftar | Program menolak penambahan sesi dan menampilkan peringatan | Pesan peringatan ditampilkan | Berhasil | Menguji ketergantungan data pemain terhadap sesi |
| 9 | Nama pemain diisi lebih dari 49 karakter | Input dipotong sesuai kapasitas array dan program tetap berjalan normal | Nama dipotong, pesan "Input terlalu panjang, sebagian dipotong." ditampilkan | Berhasil | Menguji perlindungan terhadap input terlalu panjang |
| 10 | Nama pemain mengandung karakter `\|`contoh: `Andika\|Saputra` | Karakter `\|` diganti menjadi `-` | Nama tersimpan sebagai `Andika-Saputra` | Berhasil | Menguji fungsi `karakterTerlarang()` |

## Kesimpulan Pengujian

Seluruh skenario pengujian berhasil dijalankan sesuai dengan hasil yang diharapkan. Program mampu menangani kondisi normal, kondisi data kosong, pencarian data, proses pengurutan statistik, serta berbagai validasi input seperti batas rentang angka, karakter tidak valid, karakter yang berpotensi merusak format file, dan input yang melebihi ukuran array.