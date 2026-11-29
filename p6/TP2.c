#include <stdio.h>

int main()
{
    int baris, kolom;
    for (baris = 1; baris <= 4; baris++)
    {
        for (kolom = 1; kolom <= 7; kolom++)
        {
            if (baris <= 2 && kolom <= 3)
                printf("* ");
            else
                printf("- ");
        }
        printf("\n");
    }
    return 0;
}
