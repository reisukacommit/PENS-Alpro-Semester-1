#include <stdio.h>

char *my_strcpy(char *destination, char *source)
{
    char *p = destination;
    while (*source != '\0')
    {
        *p++ = *source++;
    }
    *p = '\0';
    return destination;
}

int main()
{
    char asal[80] = "A string to be used for demonstration";
    char tujuan[80];
    my_strcpy(tujuan, asal);
    puts(tujuan);
    return 0;
}
