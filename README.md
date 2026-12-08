# Tugas Akhir Algoritma dan Pemrograman C
## SiFutsal: Sistem Manajemen Kehadiran dan Statistik Pemain Futsal

**Nama:** Moses Mahardika Nugroho  
**Kelas:** MKB 1B

**Repository:** [GitHub SiFutsal](https://github.com/mosesmahardika28/tugas-akhir-alprog-c-mosesmahardikanugroho)

---

## 1. Deskripsi Proyek

SiFutsal merupakan program berbasis terminal yang dikembangkan menggunakan bahasa C untuk membantu pengurus tim futsal mengelola data pemain, mencatat kehadiran pada setiap sesi, serta melihat statistik kehadiran pemain.

### Permasalahan

Pencatatan data pemain dan kehadiran dalam kegiatan futsal sering dilakukan secara manual melalui catatan atau pesan grup. Ketika jumlah pemain dan sesi bertambah, data menjadi lebih sulit dikelola, dicari kembali, dan direkapitulasi. Pengurus juga membutuhkan waktu lebih lama untuk mengetahui riwayat kehadiran setiap pemain.

### Calon Pengguna

Pengguna utama program ini adalah koordinator atau pengurus tim futsal yang bertanggung jawab mengelola data pemain, mencatat sesi kegiatan, dan memantau kehadiran anggota tim.

### Solusi

SiFutsal menyediakan sistem sederhana untuk menyimpan data pemain dan sesi futsal, mencatat kehadiran, melakukan pencarian pemain, serta menghasilkan statistik dan peringkat kehadiran secara otomatis.

### Batasan Program

- Program dijalankan melalui terminal.
- Kapasitas maksimal 100 pemain dan 100 sesi.
- Data pemain terdiri atas nama, posisi, dan nomor punggung.
- Data sesi terdiri atas tanggal, keterangan, dan data kehadiran pemain.
- Status kehadiran hanya memiliki dua kondisi: hadir (1) dan tidak hadir (0).
- Statistik hanya berdasarkan data kehadiran yang tercatat.
- Program belum menyediakan fitur edit dan hapus data.
- Program belum menyediakan sistem login atau manajemen akun.

---

## 2. Fitur Program

1. **Lihat Semua Pemain**  
   Menampilkan seluruh data pemain yang tersimpan, meliputi nama, posisi, dan nomor punggung.

2. **Lihat Semua Sesi**  
   Menampilkan daftar sesi beserta tanggal, keterangan, dan rekap kehadiran pemain.

3. **Tambah Pemain**  
   Menambahkan data pemain baru dengan mengisi nama, posisi, dan nomor punggung.

4. **Tambah Sesi**  
   Menambahkan sesi kegiatan dengan mengisi tanggal, keterangan, serta status kehadiran setiap pemain.

5. **Statistik Tim**  
   Menampilkan jumlah pemain, jumlah sesi, total kehadiran, total ketidakhadiran, persentase kehadiran, dan peringkat kehadiran setiap pemain.

6. **Cari Pemain**  
   Mencari pemain berdasarkan nama. Pencarian mendukung sebagian kata dan tidak membedakan huruf besar maupun kecil.

Data pemain dan sesi disimpan menggunakan file teks eksternal sehingga dapat dibaca kembali ketika program dijalankan.

---

## 3. Penerapan Konsep Pemrograman

Seluruh implementasi program berada dalam berkas [`src/main.c`](src/main.c).

### A. Fungsi (Function)

Program dibagi menjadi beberapa fungsi agar setiap bagian memiliki tanggung jawab yang jelas.

| Fungsi | Kegunaan | Lokasi dalam `main.c` |
|---|---|---|
| `bukaDataPemain()` | Membaca data pemain dari file | Baris 23–76 |
| `bukaDataSesi()` | Membaca data sesi dari file | Baris 80–176 |
| `lihatSemuaPemain()` | Menampilkan seluruh pemain | Baris 192–218 |
| `tambahPemain()` | Menambahkan pemain baru | Baris 220–256 |
| `lihatSemuaSesi()` | Menampilkan seluruh sesi | Baris 258–306 |
| `tambahSesi()` | Menambahkan sesi dan mencatat kehadiran | Baris 308–365 |
| `statistikTim()` | Menghitung statistik dan mengurutkan peringkat kehadiran | Baris 366–468 |
| `cariPemain()` | Mencari pemain berdasarkan nama | Baris 470–537 |
| `tampilanHome()` | Menampilkan menu utama | Baris 538–556 |
| `inputAngka()` | Memvalidasi input angka | Baris 558–611 |
| `inputTeks()` | Membaca dan memvalidasi input teks | Baris 614–639 |
| `main()` | Mengatur alur utama program | Baris 641–683 |

### B. Array of Struct

Program menggunakan dua struct utama, yaitu `Pemain` dan `Sesi`.

- `struct Pemain` menyimpan nama, posisi, dan nomor punggung pemain.
- `struct Sesi` menyimpan tanggal, keterangan, jumlah pemain, dan data kehadiran.

Array of struct digunakan untuk menampung banyak data dengan tipe dan atribut yang terorganisasi.

**Lokasi implementasi:**
- Deklarasi `struct Pemain` dan `struct Sesi`: baris 2–13.
- Array `pemain[100]` dan `sesi[100]`: baris 15–16.
- Pengelolaan jumlah data: baris 18–19.

### C. Sorting — Bubble Sort

Sorting diterapkan pada fungsi `statistikTim()` untuk mengurutkan peringkat kehadiran pemain.

Pengurutan dilakukan berdasarkan:
1. Jumlah kehadiran terbanyak.
2. Jika jumlah kehadiran sama, persentase kehadiran tertinggi menjadi prioritas.

Program menggunakan Bubble Sort dengan mengurutkan array indeks pemain sehingga urutan data utama tidak perlu diubah.

**Lokasi implementasi:** `statistikTim()`, baris 416–436.

### D. Searching — Linear Search

Searching diterapkan pada fungsi `cariPemain()` menggunakan pencarian berurutan dengan pencocokan substring.

Program memeriksa nama setiap pemain dan mencocokkan kata kunci pada setiap posisi karakter. Pencarian tidak membedakan huruf besar dan kecil.

Contohnya, nama **Moses Mahardika** dapat ditemukan dengan kata kunci `dika`, `mah`, atau `MOSES`.

**Lokasi implementasi:** `cariPemain()`, baris 470–537, khususnya proses pencarian pada baris 497–527.

---

## 4. Teknologi dan Lingkungan Pengujian

- **Bahasa pemrograman:** C
- **Compiler:** GCC
- **Lingkungan terminal:** Windows PowerShell
- **Library:** `stdio.h` (Standard Input/Output)
- **Penyimpanan data:** File teks `.txt`
- **Pengelolaan kode:** Git dan GitHub

Program menggunakan library standar C dan tidak memerlukan library eksternal tambahan.

Untuk memeriksa instalasi GCC:

```bash
gcc --version
```

---

## 5. Cara Kompilasi dan Menjalankan Program

Pastikan GCC sudah terpasang dan folder `data` tersedia pada direktori utama repository.

### 1. Clone Repository

```bash
git clone https://github.com/mosesmahardika28/tugas-akhir-alprog-c-mosesmahardikanugroho.git
```

### 2. Masuk ke Folder Utama

```bash
cd tugas-akhir-alprog-c-mosesmahardikanugroho
```

### 3. Kompilasi Program

```bash
gcc src/main.c -o sifutsal
```

### 4. Jalankan Program

**Windows PowerShell:**

```powershell
.\sifutsal.exe
```

**Linux/macOS:**

```bash
./sifutsal
```

Program dapat dikompilasi dan dijalankan langsung dari folder utama repository tanpa harus masuk ke folder `src`.

---

## 6. Contoh Penggunaan

Berikut contoh alur penggunaan program:

1. Jalankan program dan pilih menu `3` untuk menambahkan pemain.
2. Masukkan data pemain, misalnya:
   - Nama: Andi
   - Posisi: Anchor
   - Nomor punggung: 10
3. Tambahkan pemain lain jika diperlukan.
4. Pilih menu `4` untuk menambahkan sesi.
5. Masukkan tanggal dan keterangan sesi.
6. Masukkan status kehadiran setiap pemain:
   - `1` untuk hadir.
   - `0` untuk tidak hadir.
7. Pilih menu `2` untuk melihat rekap sesi.
8. Pilih menu `5` untuk melihat statistik dan peringkat kehadiran.
9. Pilih menu `6` untuk mencari pemain berdasarkan nama.
10. Pilih menu `0` untuk keluar dari program.

---

## 7. Penyimpanan Data

SiFutsal menggunakan file teks eksternal untuk menyimpan data secara permanen.

| File | Kegunaan |
|---|---|
| `data/dataPemain.txt` | Menyimpan data pemain |
| `data/dataSesi.txt` | Menyimpan data sesi dan kehadiran |

Data disimpan menggunakan tanda `|` sebagai pemisah antaratribut. Ketika program dijalankan kembali, data yang tersimpan akan dibaca secara otomatis.

---

## 8. Struktur Repository

```text
tugas-akhir-alprog-c-mosesmahardikanugroho/
├── data/
│   ├── dataPemain.txt
│   └── dataSesi.txt
├── docs/
│   ├── usulan-masalah.md
│   ├── rancangan.md
│   ├── laporan.md
│   ├── pengujian.md
│   ├── catatan-proses.md
│   └── penggunaan-ai.md
├── src/
│   └── main.c
└── README.md
```

---

## 9. Dokumentasi Proyek

Dokumen pendukung pengembangan SiFutsal dapat diakses melalui tautan berikut:

| Dokumen | Tautan |
|---|---|
| Usulan Masalah | [usulan-masalah.md](docs/usulan-masalah.md) |
| Rancangan | [rancangan.md](docs/rancangan.md) |
| Laporan Akhir | [laporan.md](docs/laporan.md) |
| Pengujian | [pengujian.md](docs/pengujian.md) |
| Catatan Proses | [catatan-proses.md](docs/catatan-proses.md) |
| Pernyataan Penggunaan AI | [penggunaan-ai.md](docs/penggunaan-ai.md) |

---

## 10. Video Presentasi

**Link video presentasi: https://youtu.be/8NW34lt7sdg?si=Aqyt0qjGuu3p8alU**

---

## 11. Keterbatasan Program

Beberapa keterbatasan SiFutsal yang masih ada:

- Program hanya dapat digunakan melalui terminal.
- Jumlah pemain dan sesi dibatasi maksimal 100 data masing-masing.
- Data pemain dan sesi hanya dapat ditambahkan dan ditampilkan, belum dapat diedit atau dihapus.
- Tidak terdapat fitur login maupun pembagian hak akses.
- Statistik hanya mengolah data kehadiran yang telah dicatat.
- Pencarian nama hanya mencakup pencocokan karakter dasar dan tidak dirancang untuk pemrosesan teks multibahasa.

---

## 12. Sumber Pustaka dan Referensi

Program dikembangkan menggunakan bahasa C dan library standar `stdio.h`. Tidak ada kode program eksternal yang disalin secara langsung sebagai bagian dari implementasi SiFutsal.

Sumber belajar yang digunakan selama proses pengembangan:

1. [Programiz — C Structures](https://www.programiz.com/c-programming/c-structures)  
   Digunakan untuk mempelajari konsep `struct` dalam bahasa C.

2. [Intellipaat — ASCII Values in C](https://intellipaat.com/blog/ascii-values-in-c/)  
   Digunakan untuk memahami nilai ASCII yang mendukung implementasi validasi input.

3. [W3Schools — C Tutorial](https://www.w3schools.com/c/)  
   Digunakan sebagai referensi konsep dasar bahasa C, seperti variabel, percabangan, perulangan, fungsi, array, dan input-output.

---

**Penulis:**  
Moses Mahardika Nugroho

Proyek ini dibuat sebagai pemenuhan Tugas Akhir Mata Kuliah Algoritma dan Pemrograman C.
