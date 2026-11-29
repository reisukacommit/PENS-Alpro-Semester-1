#include <stdio.h>

int jumlahGenap(int n)
{
    int data, total = 0, i;
    for (i = 1; i <= n; i++)
    {
        printf("Data ke-%d: ", i);
        scanf("%d", &data);
        if (data % 2 == 0)
            total = total + data;
    }
    return total;
}

int main()
{
    int n;
    printf("Masukkan banyak data: ");
    scanf("%d", &n);
    printf("Jumlah data genap = %d\n", jumlahGenap(n));
    return 0;
}
