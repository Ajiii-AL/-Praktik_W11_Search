#include <stdio.h>
#include <string.h>
#define Nmax 100

typedef struct {
    int id_kendaraan;
    char Nomor_plat[10];
    char Jenis_Kendaraan[10];
    char tahun[10];
}Kendaraan;

typedef Kendaraan array[Nmax + 1];

array kendaraan;
int jumlahKendaraan = 0;

void InputKendaraan();
void TampilkanKendaraan();
void UbahDataKendaraan();

int main() {
    int n;
    int kebenaran = 0;

    do {
        printf("**** PROGRAM DATA KENDARAAN ****\n");
        printf("1. Input Data Kendaraan\n");
        printf("2. Tampilkan Seluruh Data Kendaraan\n");
        printf("3. Ubah Data Kendaraan\n");
        printf("4. Keluar Data Kendaraan\n");
        printf("Pilih Opsi : ");
        scanf("%d", &n);

        switch (n) {
            case 1 : InputKendaraan();
                break;
            case 2 : TampilkanKendaraan();
                break;
            case 3 : UbahDataKendaraan();
                break;
                default: break;
        }

        if (n > 3) {
            kebenaran = 1;
        }

    }while (kebenaran != 1);

    printf("Terimakasih Sudah Menggunakan Aplikasi Kami\n");
    return 0;
}

void InputKendaraan() {
    int kebenaran = 0;

    do {
        jumlahKendaraan++;

        printf("=== Masukkan Data Kendaraan ===\n");
        printf("Masukkan id Kendaraan : ");
        scanf("%d", &kendaraan[jumlahKendaraan].id_kendaraan);
        printf("Masukkan Nomor Kendaraan : ");
        scanf(" %9[^\n]", kendaraan[jumlahKendaraan].Nomor_plat);
        printf("Masukkan Jenis Kendaraan : ");
        scanf(" %9[^\n]", kendaraan[jumlahKendaraan].Jenis_Kendaraan);
        printf("Masukkan TahunPrudksi : ");
        scanf(" %9[^\n]", kendaraan[jumlahKendaraan].tahun);

        printf("Data Kendaraan Berhasil di tambahkan ");

        printf("apakah anda ingin menambahkan data lagi (yes : 0 / no : 1 ) :");
        scanf("%d", &kebenaran);


    }while (kebenaran != 1);
}

void TampilkanKendaraan() {
    int i;
    char search[10];
    int ditemukan = 0;

    printf("=== DATA KENDARAAN ===\n");
    for (i = 1; i <= jumlahKendaraan; i++) {
        printf("Id Kendaraan    : %d\n", kendaraan[i].id_kendaraan);
        printf("No Plat         : %s\n", kendaraan[i].Nomor_plat);
        printf("Jenis Kendaraan : %s\n", kendaraan[i].Jenis_Kendaraan);
        printf("Tahun Produksi  : %s\n\n", kendaraan[i].tahun);
    }

    printf("Cari Kendaraan Nomor Plat : ");
    scanf(" %9[^\n]", search);

    for (i = 1; i <= jumlahKendaraan; i++) {
        if (strcmp(search, kendaraan[i].Nomor_plat) == 0) {
            ditemukan = 1;
            printf("Id Kendaraan    : %d\n", kendaraan[i].id_kendaraan);
            printf("No Plat         : %s\n", kendaraan[i].Nomor_plat);
            printf("Jenis Kendaraan : %s\n", kendaraan[i].Jenis_Kendaraan);
            printf("Tahun Produksi  : %s\n\n", kendaraan[i].tahun);
            break;
        }
    }

    if (ditemukan == 0) {
        printf("Kendaraan tidak ditemukan!\n");
    }
}

void UbahDataKendaraan() {
    int x, i;
    int posisi = 0;

    printf("Masukkan Id Data Yang Mau Diubah: ");
    scanf("%d", &x);

    // Mencari ID kendaraan
    for (i = 1; i <= jumlahKendaraan; i++) {
        if (kendaraan[i].id_kendaraan == x) {
            posisi = i;
            break;
        }
    }

    // Jika tidak ditemukan
    if (posisi == 0) {
        printf("Data dengan ID %d tidak ditemukan!\n", x);
        return;
    }

    // Menampilkan data lama
    printf("\nData Ditemukan:\n");
    printf("Id Kendaraan    : %d\n", kendaraan[posisi].id_kendaraan);
    printf("No Plat         : %s\n", kendaraan[posisi].Nomor_plat);
    printf("Jenis Kendaraan : %s\n", kendaraan[posisi].Jenis_Kendaraan);
    printf("Tahun Produksi  : %s\n", kendaraan[posisi].tahun);

    // Mengubah data
    printf("\nMasukkan Data Baru:\n");
    printf("Masukkan Nomor Baru: ");
    scanf(" %9[^\n]", kendaraan[posisi].Nomor_plat);
    printf("Masukkan Jenis Baru: ");
    scanf(" %9[^\n]", kendaraan[posisi].Jenis_Kendaraan);
    printf("Masukkan Tahun Baru: ");
    scanf(" %9[^\n]", kendaraan[posisi].tahun);
    printf("\nData berhasil diubah!\n");
}

