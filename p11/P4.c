#include <stdio.h>

int main()
{
    int a[5] = {2, 4, 8, 1, 23};
    int c = 5;
    int *ptr1 = &c;
    int *ptr2 = a;
    printf("a = c : salah\n");
    printf("*c = 6 : salah\n");
    a[2] = c;
    printf("a[2] = c : benar, a[2]=%d\n", a[2]);
    *ptr2 = c;
    printf("*ptr2 = c : benar, a[0]=%d\n", a[0]);
    printf("&ptr1 = c : salah\n");
    *(ptr2 + 1) = *(a + 3);
    printf("*(ptr2+1) = *(a+3) : benar, a[1]=%d\n", a[1]);
    c = *(ptr2 + 1);
    printf("c = *(ptr2+1) : benar, c=%d\n", c);
    printf("c = &ptr1 : salah\n");
    c = a[3] + 2;
    printf("c = a[3]+2 : benar, c=%d\n", c);
    *(ptr2 + 2) = *ptr1;
    printf("*(ptr2+2) = *ptr1 : benar, a[2]=%d\n", a[2]);
    return 0;
}
