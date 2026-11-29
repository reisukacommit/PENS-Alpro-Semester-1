#include <stdio.h>

int main()
{
    int n, i, j, jumlahNilai, nilai;
    char nama[20];
    float rata;
    printf("Input : Jumlah mahasiswa   :");
    scanf("%d", &n);
    for (i = 1; i <= n; i++)
    {
        printf("Nama Mahasiswa-%d     : ", i);
        scanf(" %[^\n]", nama);
        printf("Jumlah nilai           :");
        scanf("%d", &jumlahNilai);
        rata = 0;
        for (j = 1; j <= jumlahNilai; j++)
        {
            printf("Nilai-%d              : ", j);
            scanf("%d", &nilai);
            rata = rata + nilai;
        }
        rata = rata / jumlahNilai;
        printf("Nilai rata-rata %s adalah %f.\n", nama, rata);
    }
    return 0;
}
