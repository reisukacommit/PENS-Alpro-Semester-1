#include <stdio.h>

int jumlahData(int n)
{
    int data, total = 0, i;
    for (i = 1; i <= n; i++)
    {
        printf("Data ke-%d: ", i);
        scanf("%d", &data);
        total = total + data;
    }
    return total;
}

int main()
{
    int n, total;
    float rata;
    printf("Masukkan banyak data: ");
    scanf("%d", &n);
    total = jumlahData(n);
    rata = total;
    rata = rata / n;
    printf("Jumlah data = %d\n", total);
    printf("Rata-rata = %f\n", rata);
    return 0;
}
