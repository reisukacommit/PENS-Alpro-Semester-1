#include <stdio.h>

int main()
{
    int total, i;   /* total sengaja tidak diinisialisasi, sesuai program di modul */
    for (i = 0; i < 5; i++)
        total = total + i;
    printf("jadi nilainya adalah %d\n", total);
    return 0;
}
