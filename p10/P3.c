#include <stdio.h>
#include <string.h>

int main()
{
    char str1[100], str2[100];
    printf("Masukkan string pertama: ");
    scanf(" %[^\n]", str1);
    printf("Masukkan string kedua: ");
    scanf(" %[^\n]", str2);
    if (strcmp(str1, str2) == 0)
        printf("kedua string sama\n");
    else
        printf("kedua string tidak sama\n");
    return 0;
}
