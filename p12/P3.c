#include <stdio.h>

int main()
{
    char strA[80] = "halo apa kabar";
    char strB[80];
    char *pA = strA, *pB = strB;
    puts(strA);
    puts(pA);
    putchar('\n');
    while (*pA != '\0')
        *pB++ = *pA++;
    *pB = '\0';
    puts(strB);
    return 0;
}
