#include <stdio.h>
#include <string.h>

int main()
{
    char teks[] = "POLITEKNIK";
    int panjang = strlen(teks);
    int i, j;
    for (i = panjang; i >= 1; i--)
    {
        for (j = 0; j < i; j++)
            printf("%c", teks[j]);
        printf("\n");
    }
    return 0;
}
