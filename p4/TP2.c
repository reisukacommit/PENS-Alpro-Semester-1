#include <stdio.h>

int main()
{
    int hari;
    printf("Hari ke..:");
    scanf("%d", &hari);
    if (hari == 1)
        printf("Minggu\n");
    else if (hari == 2)
        printf("Senin\n");
    else if (hari == 3)
        printf("Selasa\n");
    else if (hari == 4)
        printf("Rabu\n");
    else if (hari == 5)
        printf("Kamis\n");
    else if (hari == 6)
        printf("Jum'at\n");
    else if (hari == 7)
        printf("Sabtu\n");
    else
        printf("Nomor hari tidak valid\n");
    return 0;
}
