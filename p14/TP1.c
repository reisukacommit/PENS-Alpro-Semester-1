#include <stdio.h>

struct buku
{
    char judul[30];
    int jumlah;
    int harga_satuan;
};

int main()
{
    struct buku daftar[2] = {
        {"matematika", 5, 2000},
        {"elektromagnetika", 4, 4000}
    };
    int i;
    for (i = 0; i < 2; i++)
        printf("Judul buku : %s, jumlah:%d, harga satuan %d\n",
               daftar[i].judul, daftar[i].jumlah, daftar[i].harga_satuan);
    return 0;
}
