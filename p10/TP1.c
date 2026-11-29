#include <stdio.h>
#include <string.h>

int main()
{
    char teks[100];
    int panjang;
    printf("Masukkan String:");
    scanf(" %[^\n]", teks);
    panjang = strlen(teks);
    printf("Jadi panjang stringnya adalah %d\n", panjang);
    return 0;
}
