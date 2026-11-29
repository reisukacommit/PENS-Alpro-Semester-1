#include <stdio.h>

int main()
{
    int n, i, j;
    char kar;
    int frek[26];
    for (i = 0; i < 26; i++)
        frek[i] = 0;
    printf("Masukkan jumlah karakter yang akan dihitung: ");
    scanf("%d", &n);
    for (i = 1; i <= n; i++)
    {
        printf("Masukkan karakter ke-%d:", i);
        scanf(" %c", &kar);
        j = kar - 'a';
        if (j >= 0 && j < 26)
            frek[j] = frek[j] + 1;
    }
    for (i = 0; i < 26; i++)
    {
        if (frek[i] > 0)
            printf("Frekuensi %c=%d\n", 'a' + i, frek[i]);
    }
    return 0;
}
