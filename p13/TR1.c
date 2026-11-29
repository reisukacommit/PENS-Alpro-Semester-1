#include <stdio.h>

struct zodiak
{
    char nama[11];
    int tgl_awal;
    int bln_awal;
    int tgl_akhir;
    int bln_akhir;
};

struct zodiak bintang[12] = {
    {"Aries", 21, 3, 19, 4},
    {"Taurus", 20, 4, 20, 5},
    {"Gemini", 21, 5, 20, 6},
    {"Cancer", 21, 6, 22, 7},
    {"Leo", 23, 7, 22, 8},
    {"Virgo", 23, 8, 22, 9},
    {"Libra", 23, 9, 22, 10},
    {"Scorpio", 23, 10, 21, 11},
    {"Sagitarius", 22, 11, 21, 12},
    {"Capricorn", 22, 12, 19, 1},
    {"Aquarius", 20, 1, 18, 2},
    {"Pisces", 19, 2, 20, 3}
};

int main()
{
    int tgl_lhr, bln_lhr, thn_lhr, i, ketemu = 0;
    printf("Masukkan tgl lahir Anda (tgl/bln/thn) : ");
    scanf("%d/%d/%d", &tgl_lhr, &bln_lhr, &thn_lhr);
    for (i = 0; i < 12; i++)
    {
        if ((tgl_lhr >= bintang[i].tgl_awal && bln_lhr == bintang[i].bln_awal) ||
            (tgl_lhr <= bintang[i].tgl_akhir && bln_lhr == bintang[i].bln_akhir))
        {
            printf("Bintang Anda adalah %s\n", bintang[i].nama);
            ketemu = 1;
        }
    }
    if (ketemu == 0)
        printf("Tanggal lahir tidak valid\n");
    return 0;
}
