#include <stdio.h>

struct Pemain{
    char nama[50];
    char posisi[7];
    int nomorPunggung;
};

struct Sesi{
    char tanggal[11];
    char keterangan[100];
    int kehadiran[100];
};

struct Pemain pemain[100];
struct Sesi sesi[100];

int jumlahPemain = 0;
int jumlahSesi = 0;

int inputAngka(int angkaMinimum, int angkaMaksimum, char pesan[]);
void inputTeks(char teks[], int ukuran, char pesan[]);

void bukaData(){
    FILE *file = fopen("../data/data.txt", "r");
    char baris[120];
    int i, j, k, nomor;

    jumlahPemain = 0;

    while(fgets(baris, sizeof(baris), file) != NULL){
        if(jumlahPemain >= 100){
            break;
        }

        i = 0;
        j = 0;
        k = 0;
        nomor = 0;

        while(baris[i] != '|' && baris[i] != '\0' && baris[i] != '\n'){
            pemain[jumlahPemain].nama[j] = baris[i];
            j++;
            i++;
        }

        pemain[jumlahPemain].nama[j] = '\0';
        i++;

        while(baris[i] != '|' && baris[i] != '\0' && baris[i] != '\n'){
            pemain[jumlahPemain].posisi[k] = baris[i];
            k++;
            i++;
        }

        pemain[jumlahPemain].posisi[k] = '\0';
        i++;

        while(baris[i] != '\0' && baris[i] != '\n'){
            nomor = nomor * 10 + (baris[i] - '0');
            i++;
        }

        pemain[jumlahPemain].nomorPunggung = nomor;

        jumlahPemain++;
    }

    fclose(file);
}

void lihatSemuaPemain(){
    int i;

    if(jumlahPemain == 0){
        printf("\nBelum ada data pemain.\n\n");
        return;
    }

    printf("\n");
    printf("====================================================\n");
    printf("                  DAFTAR PEMAIN                     \n");
    printf("====================================================\n");

    printf("%-5s %-25s %-15s %-10s\n",
           "No.", "Nama", "Posisi", "Nomor");

    printf("----------------------------------------------------\n");

    for(i = 0; i < jumlahPemain; i++){
        printf("%-5.5d %-25.25s %-15.15s %-10d\n",
               i + 1,
               pemain[i].nama,
               pemain[i].posisi,
               pemain[i].nomorPunggung);
    }

    printf("====================================================\n");
    printf("Total pemain: %d\n", jumlahPemain);
}

void tambahPemain(){
    FILE *file;
    int nomor;

    if(jumlahPemain >= 100){
        printf("\nKapasitas pemain sudah penuh.\n\n");
        return;
    }

    printf("\n");
    printf("========================================\n");
    printf("              TAMBAH PEMAIN             \n");
    printf("========================================\n");

    inputTeks(pemain[jumlahPemain].nama, 50, "Nama pemain    : ");
    inputTeks(pemain[jumlahPemain].posisi, 7, "Posisi pemain  : ");

    nomor = inputAngka(1, 99, "Nomor punggung : ");

    pemain[jumlahPemain].nomorPunggung = nomor;

    file = fopen("../data/data.txt", "a");

    fprintf(file, "%s|%s|%d\n",
            pemain[jumlahPemain].nama,
            pemain[jumlahPemain].posisi,
            pemain[jumlahPemain].nomorPunggung);

    fclose(file);

    jumlahPemain++;

    printf("\nPemain berhasil ditambahkan!\n\n");
}

void lihatSemuaSesi(){
    printf("Lihat semua sesi\n");
}

void tambahSesi(){
    printf("Tambah sesi\n");
}

void statistikTim(){
    printf("Statistik tim\n");
}

void cariPemain(){
    printf("Cari pemain\n");
}

void tampilanHome(){
    printf("------------------------------  \n");
    printf("                                \n");
    printf("        S I F U T S A L         \n");
    printf("                                \n");
    printf("------------------------------  \n");
    printf("                                \n");
    printf("1.  Lihat Semua Pemain          \n");
    printf("2.  Lihat Semua Sesi            \n");
    printf("3.  Tambah Pemain               \n");
    printf("4.  Tambah Sesi                 \n");
    printf("5.  Statistik Tim               \n");
    printf("6.  Cari Pemain                 \n");
    printf("                                \n");
    printf("0.  Keluar                      \n");
    printf("                                \n");
    printf("------------------------------  \n");
    printf("                                \n");
}

int inputAngka(int angkaMinimum, int angkaMaksimum, char pesan[]){
    char input[100];
    int i, angka, valid;

    do{
        printf("%s", pesan);
        fgets(input, sizeof(input), stdin);

        i = 0;
        angka = 0;
        valid = 1;

        while(input[i] != '\0' && input[i] != '\n'){
            if(input[i] < '0' || input[i] > '9'){
                valid = 0;
                break;
            }

            angka = angka * 10 + input[i] - '0';
            i++;
        }

        if(valid == 0 || i == 0 || angka < angkaMinimum || angka > angkaMaksimum){
            printf("Hanya menerima input berupa angka dari %d - %d.\n\n",
                   angkaMinimum, angkaMaksimum);
        }else{
            return angka;
        }

    }while(1);
}

void inputTeks(char teks[], int ukuran, char pesan[]){
    int i;

    printf("%s", pesan);
    fgets(teks, ukuran, stdin);

    i = 0;

    while(teks[i] != '\0' && teks[i] != '\n'){
        i++;
    }

    if(teks[i] == '\n'){
        teks[i] = '\0';
    }else{
        while((getchar()) != '\n');
    }
}

int main(){
    int pilihanMenu;

    bukaData();

    do{
        tampilanHome();

        pilihanMenu = inputAngka(0, 6, "Pilih menu  : ");

        switch(pilihanMenu){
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

            case 0:
                break;
        }

    }while(pilihanMenu != 0);

    return 0;
}