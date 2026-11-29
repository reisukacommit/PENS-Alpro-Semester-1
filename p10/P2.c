#include <stdio.h>
#include <string.h>

int main()
{
    char teks[100];
    int i, panjang;
    printf("Masukkan sebuah string: ");
    scanf(" %[^\n]", teks);
    panjang = strlen(teks);
    for (i = 0; i < panjang; i++)
    {
        if (teks[i] == 'a')
            teks[i] = 'i';
    }
    printf("Hasil: %s\n", teks);
    return 0;
}
