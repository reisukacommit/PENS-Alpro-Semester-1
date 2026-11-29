#include <stdio.h>
#include <string.h>

int main()
{
    char teks[100];
    int i, panjang;
    printf("Masukkan nama Anda dalam huruf besar: ");
    scanf(" %[^\n]", teks);
    panjang = strlen(teks);
    for (i = 0; i < panjang; i++)
    {
        if (teks[i] >= 'A' && teks[i] <= 'Z')
            teks[i] = teks[i] + ('a' - 'A');
    }
    printf("Setelah dibalik: ");
    for (i = panjang - 1; i >= 0; i--)
        printf("%c", teks[i]);
    printf("\n");
    return 0;
}
