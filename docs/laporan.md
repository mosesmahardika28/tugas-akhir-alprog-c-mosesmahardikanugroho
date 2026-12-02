# Laporan Akhir Proyek SIFUTSAL

## 1. Analisis Masalah

Kegiatan tim futsal melibatkan pengelolaan data pemain dan pencatatan kehadiran pada setiap sesi latihan maupun kegiatan tim. Informasi tersebut diperlukan untuk mengetahui jumlah pemain yang hadir, jumlah pemain yang tidak hadir, serta tingkat kehadiran setiap pemain selama periode tertentu.

Berdasarkan pengalaman sebagai bagian dari tim futsal dan sepak bola, proses pencatatan yang dilakukan secara manual sering kali menyulitkan pengurus dalam mengelola data dan melakukan evaluasi kehadiran pemain. Oleh karena itu, dikembangkan sebuah program bernama **SIFUTSAL** yang bertujuan membantu pengelolaan data pemain dan pencatatan kehadiran secara lebih terstruktur.

Program ini ditujukan untuk membantu pengurus tim dalam menyimpan data pemain, mencatat kehadiran setiap sesi, mencari data pemain, serta menghasilkan informasi statistik yang dapat digunakan sebagai bahan evaluasi.

---

## 2. Solusi dan Batasan

Sebagai solusi atas permasalahan tersebut, dikembangkan program **SIFUTSAL** berbasis terminal menggunakan bahasa pemrograman C.

Program menyediakan beberapa fitur utama, yaitu:

- Menambahkan data pemain.
- Menampilkan seluruh data pemain.
- Menambahkan sesi latihan atau kegiatan.
- Menampilkan seluruh data sesi.
- Menampilkan statistik kehadiran tim.
- Mencari pemain berdasarkan nama.

Untuk menjaga kesederhanaan implementasi, program memiliki beberapa batasan sebagai berikut:

- Kapasitas maksimum **100 pemain**.
- Kapasitas maksimum **100 sesi**.
- Status kehadiran hanya terdiri dari **Hadir (1)** dan **Tidak Hadir (0)**.
- Penyimpanan data menggunakan file teks (`TXT`).
- Program belum menyediakan fitur edit data.
- Program belum menyediakan fitur hapus data.

---

## 3. Implementasi Struktur Data

Program menggunakan dua struktur data utama, yaitu `struct Pemain` dan `struct Sesi`.

### Struktur `Pemain`

Struktur ini digunakan untuk menyimpan informasi setiap pemain, meliputi:

- Nama pemain
- Posisi pemain
- Nomor punggung

```c
struct Pemain{
    char nama[50];
    char posisi[8];
    int nomorPunggung;
};
```

### Struktur `Sesi`

Struktur ini digunakan untuk menyimpan informasi setiap sesi latihan atau kegiatan, meliputi:

- Tanggal sesi
- Keterangan sesi
- Data kehadiran pemain
- Jumlah pemain yang tercatat pada sesi

```c
struct Sesi{
    char tanggal[11];
    char keterangan[100];
    int kehadiran[100];
    int jumlahPemain;
};
```

Data pemain dan sesi disimpan menggunakan array global sehingga dapat diakses oleh seluruh fungsi yang membutuhkan.

```c
struct Pemain pemain[100];
struct Sesi sesi[100];
```

---

## 4. Pembagian Fungsi

Program dibagi ke dalam beberapa kelompok fungsi agar setiap bagian memiliki tanggung jawab yang jelas dan mudah dipelajari.

### A. Fungsi Pengelolaan Data

Fungsi pada kelompok ini bertugas membaca dan menambahkan data yang tersimpan pada file.

| Fungsi | Kegunaan |
|----------|----------|
| `bukaDataPemain()` | Membaca data pemain dari file `dataPemain.txt`. |
| `bukaDataSesi()` | Membaca data sesi dari file `dataSesi.txt`. |
| `tambahPemain()` | Menambahkan data pemain baru dan menyimpannya ke file. |
| `tambahSesi()` | Menambahkan data sesi beserta kehadiran pemain dan menyimpannya ke file. |

### B. Fungsi Penampilan Data

Fungsi pada kelompok ini bertugas menampilkan data kepada pengguna.

| Fungsi | Kegunaan |
|----------|----------|
| `lihatSemuaPemain()` | Menampilkan seluruh data pemain. |
| `lihatSemuaSesi()` | Menampilkan seluruh data sesi dan kehadiran pemain. |
| `tampilanHome()` | Menampilkan menu utama program. |

### C. Fungsi Pengolahan Data

Fungsi pada kelompok ini bertugas mengolah data yang telah tersimpan.

| Fungsi | Kegunaan |
|----------|----------|
| `statistikTim()` | Menghitung statistik kehadiran tim dan peringkat pemain. |
| `cariPemain()` | Mencari pemain berdasarkan nama menggunakan metode pencarian berurutan. |

### D. Fungsi Validasi Input

Fungsi pada kelompok ini bertugas memvalidasi data yang dimasukkan pengguna.

| Fungsi | Kegunaan |
|----------|----------|
| `inputAngka()` | Memastikan input berupa angka dan berada dalam rentang tertentu. |
| `inputTeks()` | Menerima dan membersihkan input teks dari karakter newline. |

Pembagian fungsi tersebut membuat program lebih terstruktur, mudah dibaca, dan memudahkan proses pengembangan maupun pemeliharaan di masa mendatang.

---

## 5. Pengolahan Statistik

Program menghitung statistik kehadiran berdasarkan data yang tersimpan pada setiap sesi. Informasi yang dihasilkan meliputi:

- Total pemain terdaftar.
- Total sesi yang telah dicatat.
- Total kehadiran seluruh pemain.
- Total ketidakhadiran seluruh pemain.
- Persentase kehadiran tim.
- Persentase kehadiran masing-masing pemain.
- Peringkat pemain berdasarkan tingkat kehadiran.

### Persentase Kehadiran Tim

Persentase kehadiran tim dihitung dengan membandingkan jumlah seluruh kehadiran terhadap seluruh kesempatan kehadiran yang tersedia.

```text
Persentase Kehadiran Tim

                 Total Kehadiran
P_tim = ---------------------------------- × 100%
         Total Kehadiran + Ketidakhadiran
```

### Persentase Kehadiran Pemain

Persentase kehadiran pemain dihitung dengan membandingkan jumlah kehadiran pemain terhadap jumlah seluruh sesi yang tercatat.

```text
Persentase Kehadiran Pemain

            Jumlah Kehadiran Pemain
P_pemain = ------------------------ × 100%
              Jumlah Seluruh Sesi
```

### Peringkat Kehadiran Pemain

Setelah persentase kehadiran setiap pemain dihitung, program menyusun peringkat pemain berdasarkan persentase kehadiran tertinggi. Proses tersebut dilakukan untuk membantu pengelola tim mengidentifikasi pemain yang paling aktif mengikuti kegiatan tim.

---

## 6. Pemilihan Algoritma Sorting

Program menggunakan algoritma **Bubble Sort** untuk mengurutkan pemain berdasarkan persentase kehadiran.

Algoritma ini dipilih karena:

- Mudah diimplementasikan.
- Mudah dipahami.
- Cocok untuk jumlah data yang relatif kecil.
- Tidak memerlukan struktur data tambahan yang kompleks.

Proses pengurutan dilakukan dengan membandingkan dua persentase kehadiran yang berdekatan. Jika nilai pemain pertama lebih kecil daripada pemain kedua, maka posisi keduanya ditukar.

Pengurutan dilakukan secara **menurun (descending)** sehingga pemain dengan tingkat kehadiran tertinggi berada pada posisi teratas.

Kompleksitas waktu Bubble Sort adalah:

```text
O(n²)
```

Kompleksitas tersebut masih sesuai dengan kapasitas maksimum program, yaitu 100 pemain.

---

## 7. Pemilihan Algoritma Searching

Program menggunakan metode **Sequential Search (Linear Search)** untuk mencari pemain berdasarkan nama.

Algoritma ini dipilih karena:

- Tidak memerlukan data terurut.
- Mendukung pencarian berdasarkan sebagian nama (*substring matching*).
- Mudah diimplementasikan.
- Sesuai dengan jumlah data yang relatif kecil.

Pencarian dilakukan tanpa membedakan huruf besar dan huruf kecil (*case-insensitive*).

### Contoh

```text
Input  : mo
Output : Moses
```

Algoritma akan memeriksa setiap nama pemain serta membandingkannya dengan kata kunci yang dimasukkan pengguna.

## 8. Pengujian

Pengujian dilakukan untuk memastikan seluruh fitur program berjalan sesuai dengan kebutuhan.

Skenario pengujian meliputi:

- Penambahan data pemain.
- Penambahan data sesi.
- Penampilan data pemain.
- Penampilan data sesi.
- Perhitungan statistik.
- Pengurutan data pemain.
- Pencarian pemain.
- Validasi input pengguna.

Seluruh hasil pengujian beserta detail skenario dicatat pada file `pengujian.md`.

---

## 9. Keterbatasan

Program masih memiliki beberapa keterbatasan yang dapat menjadi bahan pengembangan pada versi berikutnya.

1. Belum menyediakan fitur edit data.
2. Belum menyediakan fitur hapus data.
3. Pencarian hanya dapat dilakukan berdasarkan nama pemain.
4. Data kehadiran bergantung pada urutan pemain di dalam file.
5. Persentase kehadiran pemain menggunakan jumlah seluruh sesi sebagai pembagi sehingga belum memperhitungkan sesi yang berlangsung sebelum pemain terdaftar.
6. Validasi input teks belum mencakup seluruh kemungkinan data yang tidak sesuai.
7. Program masih menggunakan file teks dan belum menggunakan sistem basis data.

---

## 10. Kesimpulan

SIFUTSAL berhasil dikembangkan sebagai aplikasi pengelolaan data tim futsal berbasis terminal menggunakan bahasa pemrograman C.

Program mengintegrasikan berbagai konsep dasar pemrograman, antara lain:

- Fungsi (*function*)
- Array
- Struktur data (*struct*)
- File handling
- Searching
- Sorting
- Pengolahan statistik

Melalui fitur pengelolaan pemain, pencatatan sesi, pencarian data, dan statistik kehadiran, program mampu membantu pengurus tim dalam melakukan pencatatan data secara lebih terstruktur dan efisien.

Dengan pengembangan lebih lanjut, SIFUTSAL berpotensi menjadi sistem pengelolaan tim yang lebih lengkap melalui penambahan fitur edit data, hapus data, serta integrasi dengan basis data.
