#include <stdio.h>
#define MAKS 3
#define PANJANG 10
struct karyawan
{
    char nama[PANJANG];
    char alamat[PANJANG];
    long gaji;
};

int main()
{
    struct karyawan pegawai[MAKS];
    for(int i = 0; i < MAKS; i++)
    {
        printf("======ISI KARYAWAN KE-%d=====\n", i + 1);
        printf("Nama Karyawan: ");
        scanf("%s", pegawai[i].nama);
        printf("Alamat Karyawan: ");
        scanf("%s", pegawai[i].alamat);
        printf("Gaji Karyawan: Rp. ");
        scanf("%ld", &pegawai[i].gaji);
    };

    printf("\n");

    for(int j=0; j < MAKS; j++){
        printf("====LIST KARYAWAN ke-%d====\n", j + 1);
        printf("Nama Karyawan: %s\n", pegawai[j].nama);
        printf("Alamat Karyawan: %s\n", pegawai[j].alamat);
        printf("Gaji Karyawan: Rp. %ld\n", pegawai[j].gaji);
    };
    return 0;
}
