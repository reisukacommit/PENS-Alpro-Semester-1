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
    char asal[80] = "halo apa kabar";
    char tujuan[80];
    my_strcpy(tujuan, asal);
    puts(tujuan);
    return 0;
}
