#include <stdio.h>

int main()
{
    int baris, kolom;
    for (baris = 1; baris <= 3; baris++)
    {
        for (kolom = 1; kolom <= 5; kolom++)
            printf("%d\t", baris * kolom);
        printf("\n");
    }
    return 0;
}
