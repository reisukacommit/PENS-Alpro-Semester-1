#include <stdio.h>

struct departemen
{
  char prodi[50];
  int kelas;
};

struct data_mahasiswa
{
    char nama[20];
    int nrp;
    struct departemen depart;
};

int main()
{
    struct data_mahasiswa mhs = {"andri", 1203, "teknik telekomunikasi", 2};
    printf("Nama mahasiswa %s nrp %d, prodi %s kelas %d\n",
           mhs.nama, mhs.nrp, mhs.depart.prodi, mhs.depart.kelas);
    return 0;
}
