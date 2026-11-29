#include <stdio.h>

int main()
{
    int bilangan, pembagi, sisa;
    printf("Masukkan bilangan: ");
    scanf("%d", &bilangan);
    printf("Masukkan bilangan pembagi: ");
    scanf("%d", &pembagi);
    sisa = bilangan % pembagi;
    if (sisa == 0)
        printf("Sisa hasil pembagian tidak ada\n");
    else
        printf("Sisa hasil pembagian adalah %d\n", sisa);
    return 0;
}
