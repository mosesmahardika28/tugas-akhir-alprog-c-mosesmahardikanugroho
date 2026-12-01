#include <stdio.h>

struct Pemain {
    char nama[50];
    char posisi[5];
    int nomorPunggung;
};

struct Sesi {
    char tanggal[11];
    char keterangan[100];
    int kehadiran[100];
};

struct Pemain pemain[100];
struct Sesi sesi[100];

int jumlahPemain = 0;
int jumlahSesi = 0;

void lihatSemuaPemain(){
    printf("Lihat semua pemain\n");
}

void tambahPemain(){
    printf("Tambah pemain\n");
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
    printf("Pilih menu  : ");

}

int inputAngka(int angkaMinimum, int angkaMaksimum){

    char input[100];
    int i, angka, valid;

    do{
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
            printf("Hanya menerima input berupa angka dari %d - %d.\n\n", angkaMinimum, angkaMaksimum);
        }
        else{
            return angka;
        }

        printf("Pilih menu  : ");

    }while(1);

}

int main(){

    int pilihanMenu;
    do{
        tampilanHome();
        pilihanMenu = inputAngka(0, 6);

        switch (pilihanMenu){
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

}