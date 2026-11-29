#include <stdio.h>

char *my_strcpy(char dest[], char source[])
{
    int i = 0;
    while (source[i] != '\0')
    {
        dest[i] = source[i];
        i++;
    }
    dest[i] = '\0';
    return dest;
}

int main()
{
    char asal[80] = "A string to be used for demonstration";
    char tujuan[80];
    my_strcpy(tujuan, asal);
    puts(tujuan);
    return 0;
}
