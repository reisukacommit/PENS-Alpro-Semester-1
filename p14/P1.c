#include <stdio.h>
#include <string.h>

struct mahasiswa
{
    char nama[20];
    int tugas;
    int uts;
    int uas;
    int akhir;
    char huruf[3];
};

void nilaiHuruf(struct mahasiswa *m)
{
    int nilai = m->akhir;
    if (nilai >= 81)
        strcpy(m->huruf, "A");
    else if (nilai >= 71)
        strcpy(m->huruf, "AB");
    else if (nilai >= 65)
        strcpy(m->huruf, "B");
    else if (nilai >= 61)
        strcpy(m->huruf, "BC");
    else if (nilai >= 56)
        strcpy(m->huruf, "C");
    else if (nilai >= 40)
        strcpy(m->huruf, "D");
    else
        strcpy(m->huruf, "E");
}

int main()
{
    struct mahasiswa data[2] = {
        {"andika", 60, 80, 80, 0, ""},
        {"cita", 80, 100, 80, 0, ""}
    };
    int i;
    for (i = 0; i < 2; i++)
    {
        data[i].akhir = (data[i].tugas * 20 + data[i].uts * 40 + data[i].uas * 40) / 100;
        nilaiHuruf(&data[i]);
        printf("Nama : %s\n", data[i].nama);
        printf("Nilai tugas : %d\n", data[i].tugas);
        printf("Nilai UTS : %d\n", data[i].uts);
        printf("Nilai UAS : %d\n", data[i].uas);
        printf("Nilai akhir : %d\n", data[i].akhir);
        printf("Nilai Huruf : %s\n\n", data[i].huruf);
    }
    return 0;
}
