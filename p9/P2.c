#include <stdio.h>

int main()
{
    int matriks[2][3] = {{1, 2, 3}, {4, 5, 6}};
    int i, j, total = 0;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
        {
            printf("%d ", matriks[i][j]);
            total = total + matriks[i][j];
        }
        printf("\n");
    }
    printf("Jumlah seluruh elemen = %d\n", total);
    return 0;
}
