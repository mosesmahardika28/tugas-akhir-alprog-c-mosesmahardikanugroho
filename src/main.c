#include <stdio.h>

struct Pemain{
    char nama[50];
    char posisi[8];
    int nomorPunggung;
};

struct Sesi{
    char tanggal[11];
    char keterangan[100];
    int kehadiran[100];
    int jumlahPemain;
};

struct Pemain pemain[100];
struct Sesi sesi[100];

int jumlahPemain = 0;
int jumlahSesi = 0;

int inputAngka(int angkaMinimum, int angkaMaksimum, char pesan[]);
void inputTeks(char teks[], int ukuran, char pesan[]);

void bukaDataPemain(){
    FILE *file = fopen("data/dataPemain.txt", "r");
    char baris[512];
    int i, j, k, nomor;

    jumlahPemain = 0;

    if(file == NULL){
        printf("Gagal membuka file data pemain.\n");
        return;
    }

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

        k = 0;

        while(baris[i] != '|' &&
            baris[i] != '\0' &&
            baris[i] != '\n'){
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




void bukaDataSesi(){
    FILE *file = fopen("data/dataSesi.txt", "r");
    char baris[512];
    int i, j, k;
    int jumlahData;
    int valid;

    jumlahSesi = 0;

    if(file == NULL){
        printf("Gagal membuka file data sesi.\n");
        return;
    }

    while(fgets(baris, sizeof(baris), file) != NULL){
        if(jumlahSesi >= 100){
            break;
        }

        i = 0;
        j = 0;
        k = 0;
        jumlahData = 0;
        valid = 1;

        // Membaca tanggal
        while(baris[i] != '|' && baris[i] != '\0' &&
              baris[i] != '\n' && j < 10){

            sesi[jumlahSesi].tanggal[j] = baris[i];
            j++;
            i++;
        }

        sesi[jumlahSesi].tanggal[j] = '\0';

        if(baris[i] != '|'){
            continue;
        }

        i++;
        j = 0;

        // Membaca keterangan
        while(baris[i] != '|' && baris[i] != '\0' &&
              baris[i] != '\n' && j < 99){

            sesi[jumlahSesi].keterangan[j] = baris[i];
            j++;
            i++;
        }

        sesi[jumlahSesi].keterangan[j] = '\0';

        if(baris[i] != '|'){
            continue;
        }

        i++;

        // Membaca jumlah pemain
        while(baris[i] >= '0' && baris[i] <= '9'){
            jumlahData = jumlahData * 10 + (baris[i] - '0');
            i++;

            if(jumlahData > 100){
                break;
            }
        }

        if(jumlahData > 100 || jumlahData == 0 || baris[i] != '|'){
            continue;
        }

        i++;

        // Membaca data kehadiran
        for(k = 0; k < jumlahData; k++){

            if(baris[i] != '0' && baris[i] != '1'){
                valid = 0;
                break;
            }

            sesi[jumlahSesi].kehadiran[k] = baris[i] - '0';
            i++;

            // Memeriksa pemisah antar kehadiran
            if(k < jumlahData - 1){

                if(baris[i] != '|'){
                    valid = 0;
                    break;
                }

                i++;
            }
        }

        // Memastikan seluruh data terbaca
        if(valid == 0 || k != jumlahData ||
           (baris[i] != '\0' && baris[i] != '\n')){
            continue;
        }

        sesi[jumlahSesi].jumlahPemain = jumlahData;

        jumlahSesi++;
    }

    fclose(file);
}




void karakterTerlarang(char teks[])
{
    int i = 0;

    while(teks[i] != '\0'){
        if(teks[i] == '|'){
            teks[i] = '-';
        }
        i++;
    }
}

void lihatSemuaPemain(){
    int i;

    if(jumlahPemain == 0){
        printf("\nBelum ada data pemain.\n\n");
        return;
    }

    printf("\n");
    printf("==============================================================\n");
    printf("                        DAFTAR PEMAIN                     \n");
    printf("==============================================================\n");

    printf("%-5s %-25s %-15s %-10s\n",
           "No.", "Nama", "Posisi", "Nomor Punggung");

    printf("--------------------------------------------------------------\n");

    for(i = 0; i < jumlahPemain; i++){
        printf("%-5d %-25.25s %-15.15s %-10d\n",
               i + 1,
               pemain[i].nama,
               pemain[i].posisi,
               pemain[i].nomorPunggung);
    }

    printf("==============================================================\n");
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
    karakterTerlarang(pemain[jumlahPemain].nama);
    inputTeks(pemain[jumlahPemain].posisi, 8, "Posisi pemain  : ");
    karakterTerlarang(pemain[jumlahPemain].posisi);

    nomor = inputAngka(1, 99, "Nomor punggung : ");

    pemain[jumlahPemain].nomorPunggung = nomor;

    file = fopen("data/dataPemain.txt", "a");
    if(file == NULL){
        printf("\nGagal membuka file data pemain.\n\n");
        return;
    }

    fprintf(file, "%s|%s|%d\n",
            pemain[jumlahPemain].nama,
            pemain[jumlahPemain].posisi,
            pemain[jumlahPemain].nomorPunggung);

    fclose(file);

    jumlahPemain++;

    printf("\nPemain berhasil ditambahkan\n\n");
}

void lihatSemuaSesi(){
    int i, j;
    int hadir, tidakHadir;  

    if(jumlahSesi == 0){
        printf("\nBelum ada data sesi.\n\n");
        return;
    }

    printf("\n");
    printf("==============================================================\n");
    printf("                      DAFTAR SESI                       \n");
    printf("==============================================================\n");

    for(i = 0; i < jumlahSesi; i++){
        hadir = 0;
        tidakHadir = 0;

        printf("\nSesi ke-%d\n", i + 1);
        printf("--------------------------------------------------------------\n");
        printf("Tanggal     : %s\n", sesi[i].tanggal);
        printf("Keterangan  : %s\n", sesi[i].keterangan);

        printf("\n");
        printf("%-5s %-25s %-15s\n",
               "No.", "Nama Pemain", "Kehadiran");

        printf("--------------------------------------------------------------\n");

        for(j = 0; j < sesi[i].jumlahPemain; j++){
            if(sesi[i].kehadiran[j] == 1){
                printf("%-5d %-25.25s %-15s\n",
                       j + 1, pemain[j].nama, "Hadir");

                hadir++;
            }else{
                printf("%-5d %-25.25s %-15s\n",
                       j + 1, pemain[j].nama, "Tidak Hadir");

                tidakHadir++;
            }
        }

        printf("--------------------------------------------------------------\n");
        printf("Total pemain : %d\n", sesi[i].jumlahPemain);
        printf("Hadir        : %d\n", hadir);
        printf("Tidak hadir  : %d\n", tidakHadir);

        printf("==============================================================\n");
    }

    printf("\nTotal sesi: %d\n\n", jumlahSesi);
}

void tambahSesi(){
    FILE *file;
    int i;

    if(jumlahSesi >= 100){
        printf("\nKapasitas sesi sudah penuh.\n\n");
        return;
    }

    if(jumlahPemain == 0){
        printf("\nBelum ada pemain yang terdaftar.\n");
        printf("Tambahkan pemain terlebih dahulu.\n\n");
        return;
    }

    printf("\n");
    printf("========================================\n");
    printf("               TAMBAH SESI              \n");
    printf("========================================\n");

    inputTeks(sesi[jumlahSesi].tanggal, 11, "Tanggal sesi   : ");
    karakterTerlarang(sesi[jumlahSesi].tanggal);
    inputTeks(sesi[jumlahSesi].keterangan, 100, "Keterangan     : ");
    karakterTerlarang(sesi[jumlahSesi].keterangan);

    printf("\n");
    printf("----------------------------------------\n");
    printf("           KEHADIRAN PEMAIN             \n");
    printf("----------------------------------------\n");

    for(i = 0; i < jumlahPemain; i++){
        printf("\n%s\n", pemain[i].nama);

        sesi[jumlahSesi].kehadiran[i] =
            inputAngka(0, 1, "Kehadiran (1 = Hadir, 0 = Tidak) : ");
    }

    sesi[jumlahSesi].jumlahPemain = jumlahPemain;

    file = fopen("data/dataSesi.txt", "a");
    if(file == NULL){
        printf("\nGagal membuka file data sesi.\n\n");
        return;
    }

    fprintf(file, "%s|%s|%d",
            sesi[jumlahSesi].tanggal,
            sesi[jumlahSesi].keterangan,
            jumlahPemain);

    for(i = 0; i < jumlahPemain; i++){
        fprintf(file, "|%d", sesi[jumlahSesi].kehadiran[i]);
    }

    fprintf(file, "\n");

    fclose(file);

    jumlahSesi++;

    printf("\nSesi berhasil ditambahkan!\n\n");
}

void statistikTim(){
    int i, j, sementara;
    int totalKehadiran = 0;
    int totalKetidakhadiran = 0;
    int totalHadir[100] = {0};
    int indeks[100];
    int totalKesempatan;
    float persentase[100];
    float persentaseKehadiran;
    int kesempatan[100] = {0};

    for(i = 0; i < jumlahSesi; i++){
        for(j = 0; j < sesi[i].jumlahPemain; j++){
            if(sesi[i].kehadiran[j] == 1){
                totalKehadiran++;
            }else{
                totalKetidakhadiran++;
            }
        }
    }

    totalKesempatan = totalKehadiran + totalKetidakhadiran;

    if(totalKesempatan > 0){
        persentaseKehadiran =
            (float)totalKehadiran / totalKesempatan * 100;
    }else{
        persentaseKehadiran = 0;
    }

    for(i = 0; i < jumlahPemain; i++){
        indeks[i] = i;

        for(j = 0; j < jumlahSesi; j++){

            if(i < sesi[j].jumlahPemain){

                kesempatan[i]++;

                if(sesi[j].kehadiran[i] == 1){
                    totalHadir[i]++;
                }
            }
        }

        if(kesempatan[i] > 0){
            persentase[i] =
                (float)totalHadir[i] / kesempatan[i] * 100;
        }else{
            persentase[i] = 0;
        }
    }

    for(i = 0; i < jumlahPemain - 1; i++){
        for(j = 0; j < jumlahPemain - i - 1; j++){

            if(totalHadir[indeks[j]] <
            totalHadir[indeks[j + 1]]){

                sementara = indeks[j];
                indeks[j] = indeks[j + 1];
                indeks[j + 1] = sementara;
            }
            else if(totalHadir[indeks[j]] ==
                    totalHadir[indeks[j + 1]]){

                if(persentase[indeks[j]] <
                persentase[indeks[j + 1]]){

                    sementara = indeks[j];
                    indeks[j] = indeks[j + 1];
                    indeks[j + 1] = sementara;
                }
            }
        }
    }


    printf("\n");
    printf("=========================================================\n");
    printf("                    STATISTIK TIM                        \n");
    printf("=========================================================\n");

    printf("Total Pemain          : %d\n", jumlahPemain);
    printf("Total Sesi            : %d\n", jumlahSesi);
    printf("Total Kehadiran       : %d\n", totalKehadiran);
    printf("Total Ketidakhadiran  : %d\n", totalKetidakhadiran);
    printf("Persentase Kehadiran  : %.2f%%\n", persentaseKehadiran);

    printf("=========================================================\n");
    printf("              PERINGKAT KEHADIRAN PEMAIN                 \n");
    printf("=========================================================\n");

    printf("%-5s %-25s %-12s %-15s\n",
           "No.", "Nama", "Kehadiran", "Persentase");

    printf("---------------------------------------------------------\n");

    for(i = 0; i < jumlahPemain; i++){
        j = indeks[i];

        printf("%-5d %-25.25s %-12d %.2f%%\n",
               i + 1,
               pemain[j].nama,
               totalHadir[j],
               persentase[j]);
    }

    printf("=========================================================\n\n");
}

void cariPemain(){
    char kataKunci[50];
    int i, j, k;
    int cocok;
    int jumlahDitemukan = 0;

    if(jumlahPemain == 0){
        printf("\nBelum ada data pemain.\n\n");
        return;
    }

    printf("\n");
    printf("========================================\n");
    printf("               CARI PEMAIN              \n");
    printf("========================================\n");

    inputTeks(kataKunci, 50, "Masukkan nama pemain : ");

    if(kataKunci[0] == '\0'){
        printf("\nKata kunci tidak boleh kosong.\n\n");
        return;
    }

    for(i = 0; kataKunci[i] != '\0'; i++){
        if(kataKunci[i] >= 'A' && kataKunci[i] <= 'Z'){
            kataKunci[i] += 32;
        }
    }

    for(i = 0; i < jumlahPemain; i++){
        for(j = 0; pemain[i].nama[j] != '\0'; j++){
            cocok = 1;

            for(k = 0; kataKunci[k] != '\0'; k++){
                if(pemain[i].nama[j + k] == '\0'){
                    cocok = 0;
                    break;
                }

                char karakter = pemain[i].nama[j + k];

                if(karakter >= 'A' && karakter <= 'Z'){
                    karakter += 32;
                }

                if(karakter != kataKunci[k]){
                    cocok = 0;
                    break;
                }
            }

            if(cocok){
                printf("%-5d %-25s %-10s %-5d\n",
                       jumlahDitemukan + 1,
                       pemain[i].nama,
                       pemain[i].posisi,
                       pemain[i].nomorPunggung);

                jumlahDitemukan++;
                break;
            }
        }
    }

    if(jumlahDitemukan == 0){
        printf("\nTidak ditemukan pemain dengan nama tersebut.\n");
    }else{
        printf("\nDitemukan %d pemain.\n", jumlahDitemukan);
    }

    printf("\n");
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
    int c;

    do{
        printf("%s", pesan);

        if(fgets(input, sizeof(input), stdin) == NULL){
            return angkaMinimum;
        }

        i = 0;
        angka = 0;
        valid = 1;

        while(input[i] != '\0' && input[i] != '\n'){
            i++;
        }

        if(input[i] != '\n' && !feof(stdin)){
            while((c = getchar()) != '\n' && c != EOF);
            valid = 0;
        }

        if(valid == 1){
            i = 0;

            while(input[i] != '\0' && input[i] != '\n'){
                if(input[i] < '0' || input[i] > '9'){
                    valid = 0;
                    break;
                }

                if(angka > (angkaMaksimum - (input[i] - '0')) / 10){
                    valid = 0;
                    break;
                }

                angka = angka * 10 + input[i] - '0';
                i++;
            }

            if(i == 0){
                valid = 0;
            }
        }

        if(valid == 0 || angka < angkaMinimum || angka > angkaMaksimum){
            printf("Hanya menerima input berupa angka dari %d - %d.\n\n",
                   angkaMinimum, angkaMaksimum);
        }else{
            return angka;
        }

    }while(1);
}


void inputTeks(char teks[], int ukuran, char pesan[])
{
    int i;
    int c;

    printf("%s", pesan);

    if(fgets(teks, ukuran, stdin) == NULL){
        teks[0] = '\0';
        return;
    }

    i = 0;

    while(teks[i] != '\0' && teks[i] != '\n'){
        i++;
    }

    if(teks[i] == '\n'){
        teks[i] = '\0';
    }
    else{
        while((c = getchar()) != '\n' && c != EOF);

        printf("Input terlalu panjang, sebagian dipotong.\n");
    }
}

int main(){
    int pilihanMenu;

    bukaDataPemain();
    bukaDataSesi();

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