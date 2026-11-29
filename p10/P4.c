#include <stdio.h>
#include <string.h>

int main()
{
    char nama[4][50], temp[50];
    int i, j;
    printf("Sebelum diurutkan\n");
    for (i = 0; i < 4; i++)
    {
        printf("Nama ke-%d: ", i + 1);
        scanf(" %[^\n]", nama[i]);
    }
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3 - i; j++)
        {
            if (strcmp(nama[j], nama[j + 1]) > 0)
            {
                strcpy(temp, nama[j]);
                strcpy(nama[j], nama[j + 1]);
                strcpy(nama[j + 1], temp);
            }
        }
    }
    printf("Sesudah diurutkan\n");
    for (i = 0; i < 4; i++)
        printf("Nama ke-%d: %s\n", i + 1, nama[i]);
    return 0;
}
