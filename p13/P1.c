#include <stdio.h>

struct karyawan
{
    char nama[10];
    char alamat[10];
    long gaji;
};

int main()
{
    struct karyawan data;
    long gajiBersih;
    printf("Masukkan nama karyawan : ");
    scanf("%s", data.nama);
    printf("Masukkan alamat karyawan : ");
    scanf("%s", data.alamat);
    printf("Masukkan gaji kotor karyawan : ");
    scanf("%ld", &data.gaji);
    gajiBersih = data.gaji - (data.gaji * 15 / 100);
    printf("Gaji bersih yang diterima : %ld\n", gajiBersih);
    return 0;
}
