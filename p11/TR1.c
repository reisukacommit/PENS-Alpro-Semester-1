#include <stdio.h>

char strA[80] = "A string to be used for demonstration";
char strB[80];

int main()
{
    char *pA = strA, *pB = strB;
    puts(strA);
    while (*pA != '\0')
        *pB++ = *pA++;
    *pB = '\0';
    puts(strB);
    return 0;
}
