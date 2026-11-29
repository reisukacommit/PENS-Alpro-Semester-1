#include <stdio.h>
#include <string.h>

int main()
{
    char kalimat[100], bersih[100], balik[100];
    int i, panjang, j = 0, sama = 1;
    printf("Kalimat : ");
    scanf(" %[^\n]", kalimat);
    panjang = strlen(kalimat);
    for (i = 0; i < panjang; i++)
    {
        if (kalimat[i] != ' ')
            bersih[j++] = kalimat[i];
    }
    bersih[j] = '\0';
    panjang = j;
    for (i = 0; i < panjang; i++)
    {
        if (bersih[i] >= 'A' && bersih[i] <= 'Z')
            balik[i] = bersih[i] + ('a' - 'A');
        else
            balik[i] = bersih[i];
    }
    for (i = 0; i < panjang; i++)
    {
        if (balik[i] != balik[panjang - 1 - i])
            sama = 0;
    }
    if (sama == 1)
        printf("Termasuk PALINDROM\n");
    else
        printf("Bukan PALINDROM\n");
    return 0;
}
