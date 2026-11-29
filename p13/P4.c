#include <stdio.h>

struct data_mahasiswa
{
    char nama[20];
    int nrp;
    char prodi[25];
    int kelas;
};

int main()
{
    struct data_mahasiswa mhs = {"andri", 1203, "teknik telekomunikasi", 2};
    printf("Nama mahasiswa %s nrp %d, prodi %s kelas %d\n",
           mhs.nama, mhs.nrp, mhs.prodi, mhs.kelas);
    return 0;
}
