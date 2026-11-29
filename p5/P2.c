#include <stdio.h>

int main()
{
    int bilangan, total = 0, nomor = 0;
    char lagi = 'y';
    while (lagi == 'y')
    {
        nomor = nomor + 1;
        printf("Masukkan bilangan ke-%d : ", nomor);
        scanf("%d", &bilangan);
        total = total + bilangan;
        printf("Mau memasukkan data lagi [y/t] ? ");
        scanf(" %c", &lagi);
    }
    printf("Total bilangan = %d\n", total);
    return 0;
}
