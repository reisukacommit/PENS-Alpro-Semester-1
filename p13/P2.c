#include <stdio.h>

struct data_toko
{
    char nama[6];   /* 5 karakter + '\0' */
    int data;
    float harga;
};

int main()
{
    struct data_toko barang;
    printf("Masukkan nama barang : ");
    scanf("%s", barang.nama);
    printf("Masukkan jumlah barang : ");
    scanf("%d", &barang.data);
    printf("Masukkan harga per barang : ");
    scanf("%f", &barang.harga);
    printf("Jadi barang yang dimasukkan adalah %s, jumlah barang\n", barang.nama);
    printf("%d dan total harganya adalah %.0f\n", barang.data, barang.data * barang.harga);
    return 0;
}
