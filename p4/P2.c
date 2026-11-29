#include <stdio.h>

int main()
{
    char nilai;
    printf("Masukkan nilai huruf:");
    scanf(" %c", &nilai);
    switch (nilai)
    {
        case 'A': printf("Nilai angka 4\n"); break;
        case 'B': printf("Nilai angka 3\n"); break;
        case 'C': printf("Nilai angka 2\n"); break;
        case 'D': printf("Nilai angka 1\n"); break;
        case 'E': printf("Nilai angka 0\n"); break;
        default: printf("Nilai huruf tidak valid\n");
    }
    return 0;
}
