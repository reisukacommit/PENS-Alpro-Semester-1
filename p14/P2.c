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

void hitung(struct mahasiswa *m)
{
    m->akhir = (m->tugas * 20 + m->uts * 40 + m->uas * 40) / 100;
    nilaiHuruf(m);
}

void cetak(struct mahasiswa m)
{
    printf("Nama : %s\n", m.nama);
    printf("Nilai tugas : %d\n", m.tugas);
    printf("Nilai UTS : %d\n", m.uts);
    printf("Nilai UAS : %d\n", m.uas);
    printf("Nilai akhir : %d\n", m.akhir);
    printf("Nilai Huruf : %s\n\n", m.huruf);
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
        hitung(&data[i]);
        cetak(data[i]);
    }
    return 0;
}
