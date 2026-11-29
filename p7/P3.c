#include <stdio.h>

void tukar(int *a, int *b)
{
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
}

int main()
{
    int a, b;
    printf("Masukkan dua bilangan untuk ditukar: ");
    scanf("%d %d", &a, &b);
    tukar(&a, &b);
    printf("Setelah ditukar: %d %d\n", a, b);
    return 0;
}
