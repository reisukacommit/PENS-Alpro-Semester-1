#include <stdio.h>

int main()
{
    char nilai;
    printf("Masukkan nilai huruf:");
    scanf(" %c", &nilai);
    if (nilai == 'A')
        printf("Nilai angka 4\n");
    else if (nilai == 'B')
        printf("Nilai angka 3\n");
    else if (nilai == 'C')
        printf("Nilai angka 2\n");
    else if (nilai == 'D')
        printf("Nilai angka 1\n");
    else if (nilai == 'E')
        printf("Nilai angka 0\n");
    else
        printf("Nilai huruf tidak valid\n");
    return 0;
}
