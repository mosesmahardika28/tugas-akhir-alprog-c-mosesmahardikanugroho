# Laporan Akhir Proyek

## SiFutsal: Sistem Manajemen Kehadiran dan Statistik Pemain Futsal

### Analisis Masalah

Pada kegiatan futsal rutin, pencatatan pemain dan kehadiran sering dilakukan secara manual melalui catatan ataupun pesan grup. Seiring bertambahnya jumlah pemain dan sesi permainan, data menjadi semakin sulit dikelola dan dicari kembali.

Pengelola harus memeriksa satu per satu catatan untuk mengetahui siapa yang hadir pada suatu sesi maupun siapa pemain yang paling aktif. Selain memakan waktu, cara tersebut juga berpotensi menyebabkan kesalahan pencatatan dan kesulitan dalam melakukan rekapitulasi statistik kehadiran.

### Bukti Empathize (Pemahaman Pengguna)

Pengguna utama sistem adalah koordinator atau pengelola kegiatan futsal.

Berdasarkan kondisi yang diamati, pengelola biasanya mengalami beberapa kesulitan:

- Harus mencatat data pemain dan kehadiran secara berulang.
- Sulit mengetahui riwayat kehadiran pemain ketika jumlah sesi terus bertambah.
- Membutuhkan waktu lama untuk mencari data pemain tertentu.
- Sulit menentukan pemain yang paling aktif hadir tanpa menghitung secara manual.

Dari permasalahan tersebut dapat disimpulkan bahwa pengguna membutuhkan sistem sederhana yang mampu menyimpan data pemain, mencatat kehadiran, melakukan pencarian data, serta menghasilkan statistik secara otomatis.

## Solusi dan Batasan

Solusi yang dibuat adalah aplikasi terminal berbasis bahasa C bernama **SiFutsal** yang menyediakan fitur:

- Menampilkan data seluruh pemain.
- Menambahkan data pemain.
- Menampilkan data seluruh sesi futsal.
- Menambahkan sesi futsal beserta kehadiran pemain.
- Mencari pemain berdasarkan nama.
- Menampilkan statistik dan peringkat kehadiran pemain.
- Menyimpan data menggunakan file eksternal.

### Batasan Program

- Program berjalan pada terminal.
- Maksimum 100 pemain.
- Maksimum 100 sesi futsal.
- Data pemain terdiri atas nama, posisi, dan nomor punggung.
- Data sesi terdiri atas tanggal, keterangan, dan kehadiran pemain.
- Kehadiran hanya memiliki dua nilai, yaitu hadir (1) dan tidak hadir (0).
- Program tidak menyediakan fitur edit dan hapus data.
- Program tidak menyediakan sistem login pengguna.

## Algoritma Program

Alur utama program adalah sebagai berikut:

1. Program membaca data pemain dari file `dataPemain.txt`.
2. Program membaca data sesi dari file `dataSesi.txt`.
3. Menu utama ditampilkan kepada pengguna.
4. Pengguna memilih fitur yang ingin dijalankan.
5. Program menjalankan fungsi sesuai pilihan menu.
6. Jika ada penambahan data, data disimpan ke file eksternal.
7. Program terus berjalan hingga pengguna memilih keluar.

## Rancangan Data

Program menggunakan dua struktur data utama.

### Struct Pemain

```c
struct Pemain{
    char nama[50];
    char posisi[8];
    int nomorPunggung;
};
```

Digunakan untuk menyimpan:

- Nama pemain
- Posisi pemain
- Nomor punggung

### Struct Sesi

```c
struct Sesi{
    char tanggal[11];
    char keterangan[100];
    int kehadiran[100];
    int jumlahPemain;
};
```

Digunakan untuk menyimpan:

- Tanggal sesi
- Keterangan sesi
- Data kehadiran pemain
- Jumlah pemain pada sesi

## Pembagian Fungsi

| Fungsi | Kegunaan |
|----------|----------|
| `bukaDataPemain()` | Membaca data pemain dari file |
| `bukaDataSesi()` | Membaca data sesi dari file |
| `lihatSemuaPemain()` | Menampilkan seluruh data pemain |
| `lihatSemuaSesi()` | Menampilkan seluruh data sesi |
| `tambahPemain()` | Menambahkan pemain baru |
| `tambahSesi()` | Menambahkan sesi baru dan kehadiran pemain |
| `statistikTim()` | Menghitung statistik dan peringkat kehadiran |
| `cariPemain()` | Mencari pemain berdasarkan nama |
| `inputAngka()` | Validasi input angka |
| `inputTeks()` | Validasi input teks |
| `tampilanHome()` | Menampilkan menu utama |
| `main()` | Mengendalikan alur program |

## Pemilihan Algoritma Searching

Fitur pencarian pemain terdapat pada fungsi `cariPemain()`.

Program menggunakan pencarian secara **substring matching** dengan membandingkan kata kunci terhadap setiap posisi karakter pada nama pemain. Sebelum dilakukan pencocokan, huruf kapital diubah menjadi huruf kecil sehingga proses pencarian bersifat **case-insensitive**.

Sebagai contoh, pemain bernama **Muhamad Andika** masih dapat ditemukan ketika pengguna memasukkan kata kunci:

- andika
- dika
- ndi

Algoritma ini dipilih karena mudah diimplementasikan, tidak memerlukan struktur data tambahan, dan sudah cukup efisien untuk jumlah data maksimum 100 pemain.

## Pemilihan Algoritma Sorting

Fitur statistik menggunakan **Bubble Sort** untuk mengurutkan pemain berdasarkan jumlah kehadiran dari terbesar ke terkecil. Jika jumlah kehadiran sama, persentase kehadiran yang lebih tinggi mendapat peringkat lebih atas.

Proses pengurutan dilakukan terhadap array indeks yang mereferensikan data pemain sehingga data asli tidak perlu dipindahkan.

Bubble Sort dipilih karena:

- Sederhana dan mudah dipahami.
- Mudah diimplementasikan menggunakan konsep dasar bahasa C.
- Kinerja masih memadai untuk jumlah data yang relatif kecil.

## Kesimpulan

SiFutsal berhasil menyediakan solusi sederhana untuk membantu pengelolaan kegiatan futsal. Program mampu menyimpan data pemain, mencatat kehadiran, mencari data pemain, serta menampilkan statistik dan peringkat kehadiran secara otomatis.

Pemanfaatan file eksternal memungkinkan data tetap tersedia meskipun program ditutup, sehingga proses pengelolaan menjadi lebih terstruktur dan efisien dibandingkan pencatatan manual.