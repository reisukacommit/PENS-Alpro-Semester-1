#include <stdio.h>

int x = 20;

void fung_a(void);
void fung_b(void);

void fung_a(void)
{
    static int x = 5;
    x++;
    printf("Nilai x dalam fung_a() = %d\n", x);
    fung_b();
}

void fung_b(void)
{
    x--;
    printf("Nilai x dalam fung_b() = %d\n", x);
}

int main()
{
    x += 2;
    fung_a();
    fung_a();
    printf("\nNilai x dalam main() = %d\n\n", x);
    return 0;
}
