#include <stdio.h>

struct mahasiswa
{
    char nama[20];
    int tugas;
    int uts;
    int uas;
    int akhir;
    char huruf[3];
};

void akhirTertinggi(struct mahasiswa data[], int n)
{
    int i, maks = 0;
    for (i = 0; i < n; i++)
        data[i].akhir = (data[i].tugas * 20 + data[i].uts * 40 + data[i].uas * 40) / 100;
    for (i = 1; i < n; i++)
    {
        if (data[i].akhir > data[maks].akhir)
            maks = i;
    }
    printf("Nilai akhir tertinggi: %s (%d)\n", data[maks].nama, data[maks].akhir);
}

int main()
{
    struct mahasiswa data[2] = {
        {"andika", 60, 80, 80, 0, ""},
        {"cita", 80, 100, 80, 0, ""}
    };
    akhirTertinggi(data, 2);
    return 0;
}
