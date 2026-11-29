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

void uasTertinggi(struct mahasiswa data[], int n)
{
    int i, maks = 0;
    for (i = 1; i < n; i++)
    {
        if (data[i].uas > data[maks].uas)
            maks = i;
    }
    printf("Nilai UAS tertinggi: %s (%d)\n", data[maks].nama, data[maks].uas);
}

int main()
{
    struct mahasiswa data[2] = {
        {"andika", 60, 80, 80, 0, ""},
        {"cita", 80, 100, 80, 0, ""}
    };
    uasTertinggi(data, 2);
    return 0;
}
