#include <stdio.h>

int main()
{
    char strA[80] = "A string to be used for demonstration";
    char strB[80];
    char *pA, *pB;
    puts(strA);
    pA = strA;
    puts(pA);
    pB = strB;
    putchar('\n');
    while (*pA != '\0')
    {
        *pB++ = *pA++;
    }
    *pB = '\0';
    puts(strB);
    return 0;
}
