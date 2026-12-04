# Catatan Proses

## 27 November 2026 - 1 Desember 2026 | Analisis dan Perancangan

### Pekerjaan yang Dilakukan
- Mengamati permasalahan pencatatan pemain dan kehadiran pada kegiatan futsal.
- Menentukan tujuan dan ruang lingkup program.
- Menyusun usulan masalah.
- Merancang struktur data pemain dan sesi.
- Mempelajari konsep yang diperlukan seperti struct, array, fungsi, searching, sorting, dan validasi input.

### Kendala atau Keputusan
- Proses perancangan membutuhkan waktu cukup lama karena perlu menentukan fitur yang realistis untuk diselesaikan dalam batas waktu tugas.
- Diputuskan menggunakan `struct` karena data yang dikelola memiliki banyak atribut yang saling berhubungan dan kurang praktis apabila hanya menggunakan array biasa.

### Perubahan yang Dibuat
- Menetapkan konsep Sistem Informasi Futsal (SIFUTSAL).
- Menentukan fitur utama program.
- Merancang struktur `Pemain` dan `Sesi`.
- Menentukan format penyimpanan data yang akan digunakan.

---

## 1 Desember 2026 | Implementasi Dasar Program

### Pekerjaan yang Dilakukan
- Membuat struktur awal proyek.
- Membuat menu utama program.
- Mengimplementasikan validasi input angka.
- Mengimplementasikan struktur data pemain dan sesi.

### Kendala atau Keputusan
- Program harus mampu menolak input yang bukan angka atau berada di luar rentang yang ditentukan.
- Diputuskan membuat fungsi validasi sendiri tanpa menggunakan library tambahan.

### Perubahan yang Dibuat
- Menambahkan fungsi `inputAngka()`.
- Membuat kerangka fitur-fitur utama program.
- Menyiapkan struktur data yang akan digunakan pada tahap berikutnya.

---

## 2 Desember 2026 | Pengembangan Fitur Utama

### Pekerjaan yang Dilakukan
- Mengimplementasikan fitur tambah pemain.
- Mengimplementasikan validasi input teks.
- Mengimplementasikan fitur tambah sesi.
- Mengimplementasikan fitur statistik tim.
- Mengembangkan tampilan program agar lebih mudah dibaca.

### Kendala atau Keputusan
- Input teks yang melebihi ukuran array dapat mengganggu proses input berikutnya.
- Data sesi membutuhkan penyimpanan data kehadiran untuk setiap pemain yang terdaftar.

### Perubahan yang Dibuat
- Menambahkan fungsi `inputTeks()`.
- Menambahkan fitur pengelolaan sesi futsal.
- Menambahkan fitur statistik kehadiran pemain.
- Merapikan tampilan output program.

---

## 3 Desember 2026 | Penyempurnaan Fitur dan Dokumentasi

### Pekerjaan yang Dilakukan
- Mengimplementasikan dan menyempurnakan fitur pencarian pemain.
- Menyusun dan merevisi dokumentasi proyek.
- Melakukan pengujian terhadap berbagai skenario penggunaan program.
- Meninjau ulang kode untuk mencari potensi bug dan kasus yang belum tertangani.

### Kendala atau Keputusan
- Fitur pencarian awal hanya dapat menemukan nama apabila kata kunci berada pada awal nama.
- Diperlukan pencarian yang dapat menemukan kata atau bagian kata yang berada di tengah nama maupun pada kata kedua.
- Beberapa bagian kode perlu direvisi untuk mengurangi kemungkinan terjadinya bug pada kondisi tertentu.

### Perubahan yang Dibuat
- Mengembangkan fitur pencarian menjadi pencarian substring yang tidak membedakan huruf besar dan kecil.
- Merevisi ukuran array posisi pemain agar sesuai kebutuhan.
- Memperbaiki beberapa bagian kode berdasarkan hasil pengujian.
- Menyempurnakan dokumentasi proyek seperti usulan masalah, rancangan, laporan, pengujian, dan penggunaan AI.

---

## 3 Desember 2026 | Penataan Penyimpanan Data

### Pekerjaan yang Dilakukan
- Menata ulang struktur penyimpanan data pada repositori.
- Memisahkan data pemain dan data sesi ke file yang berbeda.
- Menambahkan folder khusus untuk data.

### Kendala atau Keputusan
- Pada tahap perancangan fitur sesi, data pemain dan data sesi sebenarnya sudah direncanakan untuk dipisahkan, namun perubahan tersebut belum sempat dicatat melalui commit.
- Saat melakukan penataan file, folder data sempat terhapus karena kesalahan dan perlu dibuat kembali.

### Perubahan yang Dibuat
- Menggunakan file `dataPemain.txt` untuk data pemain.
- Menggunakan file `dataSesi.txt` untuk data sesi.
- Menambahkan kembali folder `data`.
- Merapikan struktur proyek agar sesuai dengan kebutuhan program dan ketentuan tugas.

## 4 Desember 2026 | Perbaikan Stabilitas dan Penyempurnaan Fitur

### Pekerjaan yang Dilakukan
- Menambahkan penanganan kondisi ketika file data pemain atau data sesi belum tersedia.
- Memperbaiki bug pada fitur tambah sesi.
- Memperbaiki bug pada fitur tampil semua sesi.
- Menyempurnakan fitur statistik tim, khususnya pada proses sorting peringkat kehadiran pemain.
- Melakukan pengujian ulang terhadap fitur yang berhubungan dengan sesi dan statistik.

### Kendala atau Keputusan
- Program perlu tetap dapat berjalan meskipun file data belum tersedia saat pertama kali dijalankan.
- Ditemukan beberapa kondisi pada pengelolaan sesi yang menyebabkan data tidak ditampilkan sesuai harapan.
- Sistem peringkat kehadiran perlu dibuat lebih adil ketika terdapat pemain dengan jumlah kehadiran yang sama.
- Validasi input teks belum membatasi format tertentu sehingga pengguna masih dapat memasukkan data yang tidak sesuai tujuan.

### Perubahan yang Dibuat
- Menambahkan penanganan file yang belum tersedia agar program tetap dapat digunakan.
- Memperbaiki proses penambahan data sesi.
- Memperbaiki proses penampilan data sesi.
- Menyempurnakan algoritma sorting pada statistik kehadiran pemain agar menghasilkan peringkat yang lebih adil.
- Melakukan perbaikan kode berdasarkan hasil pengujian.
---