# Rancangan Program

## 1. Gambaran Umum

SIFUTSAL merupakan program berbasis terminal yang menggunakan bahasa C. Program menggunakan array of struct untuk menyimpan data pemain dan sesi, serta file TXT untuk penyimpanan data.

Program memiliki enam menu utama dan satu pilihan untuk keluar.

## 2. Rancangan Struktur Data

### Struct Pemain

```c
struct Pemain{
    char nama[50];
    char posisi[8];
    int nomorPunggung;
};
```

Struktur ini digunakan untuk menyimpan identitas setiap pemain.

### Struct Sesi

```c
struct Sesi{
    char tanggal[11];
    char keterangan[100];
    int kehadiran[100];
    int jumlahPemain;
};
```

Struktur ini digunakan untuk menyimpan informasi sesi dan status kehadiran pemain.

### Array dan Variabel Global

```c
struct Pemain pemain[100];
struct Sesi sesi[100];

int jumlahPemain = 0;
int jumlahSesi = 0;
```

Array `pemain` digunakan untuk menyimpan maksimal 100 pemain, sedangkan array `sesi` digunakan untuk menyimpan maksimal 100 sesi.

## 3. Rancangan Menu

| Pilihan | Fitur | Fungsi |
|---|---|---|
| 1 | Lihat Semua Pemain | `lihatSemuaPemain()` |
| 2 | Lihat Semua Sesi | `lihatSemuaSesi()` |
| 3 | Tambah Pemain | `tambahPemain()` |
| 4 | Tambah Sesi | `tambahSesi()` |
| 5 | Statistik Tim | `statistikTim()` |
| 6 | Cari Pemain | `cariPemain()` |
| 0 | Keluar | Mengakhiri perulangan menu |

## 4. Pembagian Fungsi

| Fungsi | Tanggung Jawab |
|---|---|
| `bukaDataPemain()` | Membaca data pemain dari file TXT. |
| `bukaDataSesi()` | Membaca data sesi dan kehadiran dari file TXT. |
| `lihatSemuaPemain()` | Menampilkan seluruh data pemain. |
| `tambahPemain()` | Menerima input dan menyimpan pemain baru. |
| `lihatSemuaSesi()` | Menampilkan informasi sesi dan kehadiran pemain. |
| `tambahSesi()` | Menerima data sesi dan status kehadiran pemain. |
| `statistikTim()` | Menghitung statistik tim dan mengurutkan peringkat kehadiran. |
| `cariPemain()` | Melakukan pencarian nama pemain. |
| `tampilanHome()` | Menampilkan menu utama. |
| `inputAngka()` | Memvalidasi input angka berdasarkan rentang. |
| `inputTeks()` | Menerima input teks. |
| `main()` | Mengatur alur utama dan pemanggilan fitur. |

## 5. Rancangan Algoritma

### A. Membaca Data Pemain

1. Membuka file `dataPemain.txt` dalam mode baca.
2. Mengatur jumlah pemain menjadi nol.
3. Membaca isi file baris demi baris.
4. Memisahkan nama, posisi, dan nomor punggung berdasarkan karakter `|`.
5. Menyimpan hasil pembacaan ke array `pemain`.
6. Menambah jumlah pemain.
7. Menutup file.

### B. Membaca Data Sesi

1. Membuka file `dataSesi.txt` dalam mode baca.
2. Mengatur jumlah sesi menjadi nol.
3. Membaca isi file baris demi baris.
4. Memisahkan tanggal dan keterangan sesi.
5. Membaca nilai kehadiran setiap pemain.
6. Menyimpan data ke array `sesi`.
7. Menambah jumlah sesi.
8. Menutup file.

### C. Menambahkan Pemain

1. Memeriksa kapasitas pemain.
2. Meminta nama pemain.
3. Meminta posisi pemain.
4. Meminta nomor punggung dengan rentang 1–99.
5. Membuka file pemain dalam mode tambah.
6. Menulis data pemain ke file.
7. Menutup file.
8. Menambah jumlah pemain.

### D. Menambahkan Sesi

1. Memeriksa kapasitas sesi.
2. Memastikan sudah terdapat pemain.
3. Meminta tanggal dan keterangan sesi.
4. Meminta status kehadiran setiap pemain.
5. Menyimpan jumlah pemain yang mengikuti pencatatan sesi.
6. Membuka file sesi dalam mode tambah.
7. Menulis tanggal, keterangan, dan status kehadiran.
8. Menutup file.
9. Menambah jumlah sesi.

### E. Statistik dan Sorting

1. Menghitung total kehadiran seluruh pemain pada semua sesi.
2. Menghitung total ketidakhadiran.
3. Menghitung persentase kehadiran tim.
4. Menghitung jumlah kehadiran setiap pemain.
5. Menghitung persentase kehadiran setiap pemain.
6. Mengisi array indeks dengan nomor indeks pemain.
7. Mengurutkan array indeks berdasarkan persentase kehadiran secara menurun menggunakan Bubble Sort.
8. Menampilkan statistik tim dan peringkat pemain.

### F. Searching

1. Meminta kata kunci nama pemain.
2. Mengubah huruf kapital pada kata kunci menjadi huruf kecil.
3. Memeriksa nama setiap pemain.
4. Membandingkan kata kunci dengan bagian nama pemain.
5. Mengubah karakter nama yang diperiksa menjadi huruf kecil ketika diperlukan.
6. Menampilkan pemain yang cocok.
7. Menampilkan pesan jika tidak ditemukan pemain.

## 6. Algoritma Sorting

Sorting diterapkan menggunakan **Bubble Sort**. Algoritma ini membandingkan dua nilai persentase kehadiran pemain yang bersebelahan, kemudian menukar posisi indeks apabila nilai di sebelah kiri lebih kecil.

Pengurutan dilakukan secara menurun sehingga pemain dengan persentase kehadiran tertinggi berada di urutan pertama.

Pengurutan menggunakan array `indeks` sehingga urutan data asli pada array `pemain` tidak berubah.

## 7. Algoritma Searching

Searching menggunakan pencarian berurutan dengan membandingkan kata kunci terhadap setiap kemungkinan posisi karakter pada nama pemain.

Pencarian mendukung:
- Nama lengkap.
- Sebagian nama.
- Huruf besar dan kecil tanpa membedakan keduanya.

Contohnya, kata kunci `mo` dapat menemukan pemain bernama `Moses`.

## 8. Validasi Input

Validasi yang diterapkan meliputi:

- Pilihan menu harus berupa angka 0–6.
- Nomor punggung harus berada pada rentang 1–99.
- Kehadiran hanya menerima angka 0 atau 1.
- Penambahan pemain dan sesi dibatasi oleh kapasitas array.
- Penambahan sesi tidak dapat dilakukan apabila belum terdapat pemain.
- Program menampilkan pesan apabila data pemain atau sesi kosong.
- Kegagalan membuka file ditangani dengan pesan kesalahan.

## 9. Penyimpanan Data

Data disimpan dalam dua file:

**dataPemain.txt**

```text
Moses|Flank|8
Fadil|Flank|12
Bagas|Anchor|7
```

**dataSesi.txt**

```text
2026-11-01|Latihan Rutin|1|1|1
2026-11-04|Latihan Taktik|1|1|0
```

Angka `1` berarti hadir dan angka `0` berarti tidak hadir. Urutan nilai kehadiran mengikuti urutan data pemain.

## 10. Alur Program

```mermaid
flowchart TD
    A([Mulai]) --> B[Memanggil fungsi bukaDataPemain]
    B --> C[Memanggil fungsi bukaDataSesi]
    C --> D[Memanggil fungsi tampilanHome]
    D --> E[Memanggil fungsi inputAngka untuk memasukkan pilihan menu 0-6]

    E --> F{Apakah pilihan = 1?}

    F -->|Ya| G[Memanggil fungsi lihatSemuaPemain]
    F -->|Tidak| H{Apakah pilihan = 2?}

    H -->|Ya| I[Memanggil fungsi lihatSemuaSesi]
    H -->|Tidak| J{Apakah pilihan = 3?}

    J -->|Ya| K[Memanggil fungsi tambahPemain]
    J -->|Tidak| L{Apakah pilihan = 4?}

    L -->|Ya| M[Memanggil fungsi tambahSesi]
    L -->|Tidak| N{Apakah pilihan = 5?}

    N -->|Ya| O[Memanggil fungsi statistikTim]
    N -->|Tidak| P{Apakah pilihan = 6?}

    P -->|Ya| Q[Memanggil fungsi cariPemain]
    P -->|Tidak| R{Apakah pilihan = 0?}

    R -->|Ya| S([Selesai])
    R -->|Tidak| D

    G --> T{Apakah pilihan = 0?}
    I --> T
    K --> T
    M --> T
    O --> T
    Q --> T

    T -->|Ya| S
    T -->|Tidak| D
```

TAMPILAN ESTETIK MENYUSUL

## 11. Kendala dan Upaya Perbaikan

Salah satu kendala dalam pengembangan adalah pengelolaan input dari pengguna, khususnya ketika program menerima input angka dan teks secara berurutan.

Untuk mengatasinya, dibuat fungsi `inputAngka()` dan `inputTeks()` agar proses penerimaan input dapat digunakan kembali pada beberapa bagian program.

Kendala lainnya adalah pengelolaan data sesi yang memiliki beberapa nilai kehadiran. Data tersebut disimpan menggunakan array di dalam `struct Sesi` sehingga setiap sesi dapat memiliki catatan kehadiran untuk sejumlah pemain.
