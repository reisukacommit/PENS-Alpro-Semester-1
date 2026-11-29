#include <stdio.h>

int main()
{
    char *kata = "TELEKOMUNIKASI";
    char *p = kata;
    printf("Huruf ketiga = %c\n", *(p + 2));
    return 0;
}
