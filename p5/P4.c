#include <stdio.h>

int main()
{
    char jawab;
    do
    {
        printf("Anda sudah sholat? (s/b) ");
        scanf(" %c", &jawab);
    } while (jawab != 's' && jawab != 'b');
    if (jawab == 's')
        printf("Bagus!\n");
    else
        printf("Sholat adalah ibadah\n");
    return 0;
}
