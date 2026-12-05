# Usulan Masalah

## Judul
**SiFutsal: Sistem Manajemen Kehadiran dan Statistik Pemain Futsal**

## Masalah, Pengguna, dan Bukti Konteks
Koordinator kegiatan futsal perlu mencatat data pemain dan kehadiran di setiap sesi. Pencatatan manual melalui catatan atau pesan grup menyulitkan pencarian data dan rekap kehadiran, terutama saat jumlah pemain dan sesi bertambah. Koordinator harus memeriksa catatan satu per satu untuk mengetahui pemain yang sering atau jarang hadir.

## Solusi
SiFutsal adalah program terminal berbasis bahasa C untuk membantu koordinator mengelola pemain dan sesi. Program dapat menampilkan serta menambahkan data pemain dan sesi, mencatat kehadiran, mencari pemain berdasarkan nama, dan menampilkan statistik kehadiran dalam bentuk peringkat. Data disimpan dalam file agar dapat dibaca kembali saat program dijalankan lagi.

## Batasan
Program menampung maksimal 100 pemain dan 100 sesi. Data pemain terdiri atas nama, posisi, dan nomor punggung; data sesi terdiri atas tanggal, keterangan, serta status kehadiran pemain (hadir atau tidak hadir). Statistik hanya membahas kehadiran. Program berjalan melalui terminal dan tidak menyediakan fitur edit, hapus, atau login.

## Rencana Data
Data pemain disimpan dalam array `struct Pemain` berisi nama, posisi, dan nomor punggung. Data sesi disimpan dalam array `struct Sesi` berisi tanggal, keterangan, daftar status kehadiran, dan jumlah pemain yang tercatat pada sesi tersebut.

## Rencana Sorting
Peringkat diurutkan menggunakan Bubble Sort: jumlah kehadiran terbanyak berada di atas; jika jumlahnya sama, persentase kehadiran tertinggi mendapat peringkat lebih tinggi. Pengurutan dilakukan pada indeks pemain.

## Rencana Searching
Pencarian memeriksa kecocokan kata kunci pada bagian mana pun dari nama pemain (*substring matching*) dan tidak membedakan huruf besar-kecil.