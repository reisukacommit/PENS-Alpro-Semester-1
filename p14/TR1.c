#include <stdio.h>

struct buku
{
    char judul[30];
    int jumlah;
    int harga_satuan;
};

void tampilBuku(struct buku daftar[], int n)
{
    int i;
    for (i = 0; i < n; i++)
        printf("Judul buku : %s, jumlah:%d, harga satuan %d\n",
               daftar[i].judul, daftar[i].jumlah, daftar[i].harga_satuan);
}

int main()
{
    struct buku daftar[2] = {
        {"matematika", 5, 2000},
        {"elektromagnetika", 4, 4000}
    };
    tampilBuku(daftar, 2);
    return 0;
}
