#include <stdio.h>

int main()
{
    int banyak, i, nilai;
    float total, rata;
    total = 0;
    printf("Masukkan banyaknya mahasiswa: ");
    scanf("%d", &banyak);
    for (i = 1; i <= banyak; i++)
    {
        printf("Masukkan nilai ke-%d: ", i);
        scanf("%d", &nilai);
        if (nilai < 0)
        {
            i = i - 1;
            continue;
        }
        total = total + nilai;
    }
    rata = total / banyak;
    printf("banyaknya mahasiswa =%d\n", banyak);
    printf("total nilai mahasiswa =%f\n", total);
    printf("rata-rata nilai mahasiswa =%f\n", rata);
    return 0;
}
