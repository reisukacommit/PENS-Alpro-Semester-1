#include <stdio.h>

int main()
{
    printf("Valid: dua, lima_puluh, printf, aaa, phi_kuadrat, scanf\n");
    printf("Tidak valid:\n");
    printf("1. capek#1      : memakai tanda '#' yang tidak diperbolehkan\n");
    printf("2. %%a           : memakai tanda '%%' yang tidak diperbolehkan\n");
    printf("3. 5kali         : diawali dengan angka\n");
    printf("4. upah-bulanan  : memakai tanda '-', bukan underscore\n");
    return 0;
}
