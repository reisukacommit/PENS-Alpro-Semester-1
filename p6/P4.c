#include <stdio.h>

int main()
{
    int B;
    printf("Masukkan nilai B: ");
    scanf("%d", &B);
    if (B == 0)
        goto Tak_berhingga;
    printf("Nilai B adalah %d\n", B);
    return 0;

Tak_berhingga:
    printf("Nilai B bernilai tak berhingga\n");
    return 0;
}
