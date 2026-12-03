# Rancangan dan Progres

## Flowchart Program


```mermaid
%%{init: {
  'theme': 'base',
  'themeVariables': {
    'background': '#1e1e1e',
    'primaryColor': '#263b5a',
    'primaryTextColor': '#ffffff',
    'primaryBorderColor': '#60a5fa',
    'lineColor': '#a1a1aa',
    'secondaryColor': '#244b3b',
    'secondaryTextColor': '#ffffff',
    'secondaryBorderColor': '#4ade80',
    'tertiaryColor': '#513d70',
    'tertiaryTextColor': '#ffffff',
    'tertiaryBorderColor': '#c084fc',
    'fontFamily': 'Arial'
  }
}}%%

flowchart TD
    A([Mulai]) --> B[Buka Data Pemain]
    B --> C[Buka Data Sesi]
    C --> D[Tampilkan Menu]
    D --> E[Input Pilihan]
    E --> F{Switch Pilihan}

    F -->|1| G[Lihat Semua Pemain]
    F -->|2| H[Lihat Semua Sesi]
    F -->|3| I[Tambah Pemain]
    F -->|4| J[Tambah Sesi]
    F -->|5| K[Statistik Tim]
    F -->|6| L[Cari Pemain]
    F -->|0| M([Selesai])

    G --> D
    H --> D
    I --> D
    J --> D
    K --> D
    L --> D

    classDef awalAkhir fill:#244b3b,stroke:#4ade80,color:#ffffff,stroke-width:2px
    classDef proses fill:#263b5a,stroke:#60a5fa,color:#ffffff,stroke-width:2px
    classDef keputusan fill:#513d70,stroke:#c084fc,color:#ffffff,stroke-width:2px
    classDef menu fill:#69451f,stroke:#fbbf24,color:#ffffff,stroke-width:2px

    class A,M awalAkhir
    class B,C,G,H,I,J,K,L proses
    class F keputusan
    class D,E menu
```

---

## Rancangan Struct

Program menggunakan dua struct utama untuk menyimpan data pemain dan data sesi futsal.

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
- Nomor punggung pemain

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

- Tanggal sesi futsal
- Keterangan sesi
- Status kehadiran pemain
- Jumlah pemain pada sesi tersebut

---

## Daftar Fungsi

### Fungsi Utilitas Input

### `inputAngka()`

Menerima input angka dan melakukan validasi agar hanya menerima angka dalam rentang tertentu.

### `inputTeks()`

Menerima input teks dan membersihkan karakter newline maupun karakter berlebih yang masih tersisa pada buffer.

---

### Fungsi Pengelolaan Data Pemain

### `bukaDataPemain()`

Membaca data pemain dari file `dataPemain.txt`.

### `lihatSemuaPemain()`

Menampilkan seluruh data pemain yang tersimpan.

### `tambahPemain()`

Menambahkan pemain baru dan menyimpannya ke file.

---

### Fungsi Pengelolaan Data Sesi

### `bukaDataSesi()`

Membaca data sesi dari file `dataSesi.txt`.

### `lihatSemuaSesi()`

Menampilkan seluruh data sesi beserta kehadiran pemain.

### `tambahSesi()`

Menambahkan sesi baru dan mencatat kehadiran setiap pemain.

---

### Fungsi Statistik dan Pencarian

### `statistikTim()`

Menghitung jumlah kehadiran tiap pemain, menghitung persentase kehadiran, lalu mengurutkannya dari jumlah kehadiran terbanyak, disusul dengan persentase tertinggi menjadi peringkat kehadiran.

### `cariPemain()`

Mencari pemain berdasarkan nama menggunakan pencocokan substring yang tidak membedakan huruf besar dan huruf kecil.

---

### Fungsi Tampilan

### `tampilanHome()`

Menampilkan menu utama program.

### `main()`

Menjalankan keseluruhan alur program.

---

## Progres Pengembangan

Tahap pengembangan program dilakukan secara bertahap sebagai berikut:

1. Membuat struktur data pemain dan sesi menggunakan struct.
2. Membuat menu utama dan navigasi program.
3. Menambahkan validasi input angka.
4. Mengimplementasikan penyimpanan dan pembacaan data menggunakan file eksternal.
5. Mengimplementasikan fitur tambah dan lihat data pemain.
6. Mengimplementasikan fitur tambah dan lihat sesi futsal.
7. Menambahkan validasi input teks.
8. Mengimplementasikan pencatatan kehadiran pemain pada setiap sesi.
9. Mengimplementasikan statistik kehadiran dan peringkat pemain.
10. Mengimplementasikan fitur pencarian pemain berdasarkan nama.

---

## Kode Non Final yang Dapat Dijalankan

Pada tahap awal pengembangan, program hanya digunakan untuk menambahkan dan menampilkan data pemain sebelum fitur sesi, statistik, dan pencarian selesai dibuat.

```c
#include <stdio.h>

struct Pemain{
    char nama[50];
    char posisi[8];
    int nomorPunggung;
};

struct Pemain pemain[100];
int jumlahPemain = 0;

int inputAngka(int angkaMinimum, int angkaMaksimum, char pesan[]);

void bukaDataPemain(){
    FILE *file;
    file = fopen("../data/dataPemain.txt", "r");

    if(file == NULL){
        printf("Data pemain belum tersedia.\n");
        return;
    }

    fclose(file);
}

void lihatSemuaPemain(){
    printf("Lihat Semua Pemain\n");
}

void tambahPemain(){
    printf("Tambah Pemain\n");
}

void lihatSemuaSesi(){
    printf("Lihat Semua Sesi\n");
}

void tambahSesi(){
    printf("Tambah Sesi\n");
}

void statistikTim(){
    printf("Statistik Tim\n");
}

void cariPemain(){
    printf("Cari Pemain\n");
}

void tampilanHome(){
    printf("=====================\n");
    printf("      SIFUTSAL\n");
    printf("=====================\n");
    printf("1. Lihat Semua Pemain\n");
    printf("2. Lihat Semua Sesi\n");
    printf("3. Tambah Pemain\n");
    printf("4. Tambah Sesi\n");
    printf("5. Statistik Tim\n");
    printf("6. Cari Pemain\n");
    printf("0. Keluar\n");
}

int inputAngka(int angkaMinimum,
               int angkaMaksimum,
               char pesan[]){
    char input[100];
    int angka;
    int valid;
    int i;

    do{
        printf("%s", pesan);
        fgets(input, sizeof(input), stdin);

        angka = 0;
        valid = 1;
        i = 0;

        while(input[i] != '\0' &&
              input[i] != '\n'){

            if(input[i] < '0' ||
               input[i] > '9'){
                valid = 0;
                break;
            }

            angka = angka * 10 +
                    input[i] - '0';

            i++;
        }

        if(valid &&
           angka >= angkaMinimum &&
           angka <= angkaMaksimum){
            return angka;
        }

        printf("Input tidak valid.\n\n");

    }while(1);
}

int main(){
    int pilihan;

    bukaDataPemain();

    do{
        tampilanHome();

        pilihan = inputAngka(
            0,
            6,
            "Pilih menu : "
        );

        switch(pilihan){
            case 1:
                lihatSemuaPemain();
                break;

            case 2:
                lihatSemuaSesi();
                break;

            case 3:
                tambahPemain();
                break;

            case 4:
                tambahSesi();
                break;

            case 5:
                statistikTim();
                break;

            case 6:
                cariPemain();
                break;
        }

    }while(pilihan != 0);

    return 0;
}
```

---

## Kendala dan Upaya Perbaikan

### Kendala

Pada implementasi awal fitur pencarian pemain, program hanya dapat menemukan nama apabila kata kunci dicocokkan dari karakter pertama nama pemain. Akibatnya, pemain bernama **Moses Mahardika** tidak dapat ditemukan ketika pengguna hanya mengetik **DiKa**.

### Upaya Perbaikan

Algoritma pencarian diperbaiki dengan melakukan pencocokan pada setiap posisi karakter dalam nama pemain (substring matching). Selain itu, seluruh karakter diubah menjadi huruf kecil terlebih dahulu sehingga pencarian tidak dipengaruhi oleh penggunaan huruf kapital.

Dengan perbaikan tersebut, pemain dapat ditemukan menggunakan sebagian nama, misalnya:

- Moses
- Mah
- Dika
- ar

selama kata kunci terdapat pada nama pemain yang dicari.
