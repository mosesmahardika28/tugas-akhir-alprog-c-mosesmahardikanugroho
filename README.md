# Tugas Akhir Algoritma dan Pemrograman C
## SiFutsal

**Nama:** Moses Mahardika Nugroho  
**Kelas:** MKB 1B

Repository GitHub:
https://github.com/mosesmahardika28/tugas-akhir-alprog-c-mosesmahardikanugroho

---

## Deskripsi Masalah

Kegiatan futsal yang dilakukan secara rutin sering menghadapi kendala dalam pencatatan data pemain dan kehadiran. Data biasanya dicatat secara manual sehingga rentan terhadap kesalahan, sulit dicari kembali, dan kurang efisien ketika jumlah pemain maupun sesi permainan terus bertambah.

Selain itu, pengelola sering mengalami kesulitan saat ingin mengetahui statistik kehadiran pemain atau mencari data pemain tertentu dengan cepat. Oleh karena itu, dibutuhkan sebuah sistem sederhana yang mampu mengelola data tersebut secara lebih terstruktur dan mudah digunakan.

---

## Solusi

Program **SiFutsal** dikembangkan menggunakan bahasa C untuk membantu proses pengelolaan data pemain dan sesi futsal.

Program ini menyediakan berbagai fitur, antara lain:

- Menampilkan daftar seluruh pemain.
- Menampilkan daftar seluruh sesi futsal.
- Menambahkan pemain baru.
- Menambahkan sesi baru.
- Mencatat kehadiran pemain pada setiap sesi.
- Mencari pemain berdasarkan nama.
- Menampilkan statistik kehadiran pemain.
- Menyimpan dan memuat data menggunakan file eksternal.

Dengan adanya program ini, proses pencatatan, pencarian data, dan pemantauan kehadiran pemain dapat dilakukan dengan lebih cepat dan terorganisir.

---

## Fitur Program

### 1. Lihat Semua Pemain
Menampilkan seluruh data pemain yang tersimpan dalam sistem.

### 2. Lihat Semua Sesi
Menampilkan semua sesi futsal yang telah dicatat.

### 3. Tambah Pemain
Menambahkan data pemain baru ke dalam sistem.

### 4. Tambah Sesi
Menambahkan sesi futsal baru beserta informasi terkait.

### 5. Catat Kehadiran
Mencatat kehadiran pemain pada suatu sesi futsal.

### 6. Cari Pemain (Searching)
Mencari pemain berdasarkan nama tanpa harus mengetik nama secara lengkap.

### 7. Statistik Kehadiran (Sorting)
Menampilkan informasi jumlah dan persentase kehadiran pemain serta urutan pemain dengan kehadiran terbanyak, disusul persentase kehadiran tertinggi.

### 8. Penyimpanan Data
Data dapat disimpan dan dibaca kembali menggunakan file eksternal sehingga tidak hilang ketika program ditutup.

---

## Struktur Repository

```text
.
├── README.md
├── docs/
│   ├── catatan-proses.md
│   ├── laporan.md
│   ├── pengujian.md
│   ├── penggunaan-ai.md
│   ├── rancangan.md
│   └── usulan-masalah.md
└── src/
    └── main.c
```

---

## Cara Menjalankan Program

### Clone Repository

```bash
git clone https://github.com/mosesmahardika28/tugas-akhir-alprog-c-mosesmahardikanugroho.git
```

### Masuk ke Folder Project

```bash
cd tugas-akhir-alprog-c-mosesmahardikanugroho
```

### Compile Program

Menggunakan GCC:

```bash
gcc src/main.c -o sifutsal
```

### Menjalankan Program

Windows:

```bash
sifutsal.exe
```

atau

```bash
.\sifutsal.exe
```

Linux:

```bash
./sifutsal
```

---

## Dokumentasi

Dokumentasi pengembangan proyek tersedia pada folder `docs/`:

- `usulan-masalah.md`
- `rancangan.md`
- `laporan.md`
- `pengujian.md`
- `catatan-proses.md`
- `penggunaan-ai.md`

---

## Video Demonstrasi

```
BELUM BIKIN
```

---

## Teknologi yang Digunakan

- Bahasa C
- GCC Compiler
- Git
- GitHub

---

## Penulis

**Moses Mahardika Nugroho**

Proyek ini dibuat sebagai Tugas Akhir Mata Kuliah Algoritma dan Pemrograman C.
