# Usulan Masalah

## Judul

SiFutsal: Sistem Manajemen Kehadiran dan Statistik Pemain Futsal

## Masalah

Dalam kegiatan futsal rutin, pencatatan data pemain dan kehadiran sering dilakukan secara manual menggunakan catatan atau pesan grup. Cara tersebut membuat data sulit dikelola ketika jumlah pemain maupun sesi permainan terus bertambah. Selain itu, proses pencarian data pemain, pengecekan riwayat kehadiran, dan pembuatan statistik kehadiran menjadi kurang efisien.

Akibatnya, pengelola harus menghabiskan lebih banyak waktu untuk memeriksa data kehadiran dan mencari informasi pemain yang diperlukan.

## Pengguna

Pengguna utama sistem adalah koordinator atau pengelola kegiatan futsal yang bertugas mencatat data pemain, mengelola data sesi futsal, memantau kehadiran pemain, dan melihat statistik kehadiran tim.

## Bukti Konteks

Pada kegiatan futsal rutin, biasanya terdapat banyak pemain yang mengikuti berbagai sesi permainan dalam periode tertentu. Jika pencatatan dilakukan secara manual, pengelola harus memeriksa satu per satu data kehadiran untuk mengetahui siapa yang sering hadir maupun jarang hadir. Kondisi ini memakan waktu dan berpotensi menimbulkan kesalahan pencatatan.

Selain itu, tidak semua pemain hadir secara konsisten pada setiap sesi. Banyak pemain yang hanya datang pada beberapa pertemuan tertentu sehingga sulit untuk diingat dan dipantau secara manual. Akibatnya, pengelola dapat mengalami kesulitan dalam mengidentifikasi pemain yang aktif maupun yang jarang hadir, terutama ketika jumlah pemain cukup banyak dan sesi yang telah berlangsung semakin bertambah.

## Solusi

Membuat aplikasi berbasis terminal menggunakan bahasa C yang dapat membantu pengelolaan data futsal dengan menyediakan fitur:

- Menampilkan seluruh data pemain.
- Menampilkan seluruh data sesi futsal.
- Menambahkan data pemain baru.
- Menambahkan data sesi futsal baru.
- Mencatat kehadiran pemain pada setiap sesi.
- Mencari pemain berdasarkan nama.
- Menampilkan statistik kehadiran pemain dalam bentuk peringkat.
- Menyimpan dan memuat data menggunakan file eksternal.

## Batasan Program

- Program dijalankan melalui terminal.
- Maksimum menyimpan 100 data pemain.
- Maksimum menyimpan 100 data sesi futsal.
- Data pemain hanya terdiri atas nama, posisi, dan nomor punggung.
- Data sesi hanya terdiri atas tanggal, keterangan, dan data kehadiran pemain.
- Kehadiran pemain hanya memiliki dua kondisi, yaitu hadir (1) dan tidak hadir (0).
- Statistik yang ditampilkan hanya berdasarkan data kehadiran pemain.
- Program tidak menyediakan fitur edit dan hapus data.
- Program tidak menyediakan sistem login atau manajemen akun pengguna.

## Rencana Data

### Data Pemain

Informasi yang disimpan untuk setiap pemain:

- Nama pemain
- Posisi pemain
- Nomor punggung

Representasi data:

```c
struct Pemain{
    char nama[50];
    char posisi[8];
    int nomorPunggung;
};
```

### Data Sesi

Informasi yang disimpan untuk setiap sesi:

- Tanggal sesi
- Keterangan sesi
- Data kehadiran setiap pemain
- Jumlah pemain pada sesi tersebut

Representasi data:

```c
struct Sesi{
    char tanggal[11];
    char keterangan[100];
    int kehadiran[100];
    int jumlahPemain;
};
```

## Rencana Sorting

Program menggunakan proses sorting pada fitur statistik tim untuk menampilkan peringkat pemain berdasarkan jumlah kehadiran tertinggi, disusul persentase kehadiran. Pengurutan dilakukan dari persentase kehadiran tertinggi ke terendah menggunakan algoritma Bubble Sort terhadap indeks data pemain.

## Rencana Searching

Program menyediakan fitur pencarian pemain berdasarkan nama. Proses searching dilakukan dengan mencocokkan kata kunci yang dimasukkan pengguna terhadap setiap bagian nama pemain (substring matching). Pencarian juga bersifat tidak sensitif terhadap huruf besar dan huruf kecil (case insensitive), sehingga pemain tetap dapat ditemukan meskipun penulisan huruf kapital berbeda.
