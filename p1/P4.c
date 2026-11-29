#include <stdio.h>

int main()
{
    int m3, tarif;
    long biaya;
    printf("Masukkan jumlah pemakaian air (m3): ");
    scanf("%d", &m3);
    if (m3 <= 15)
        tarif = 300;
    else
        tarif = 650;
    biaya = m3 * tarif;
    printf("Biaya yang harus dibayar = %ld\n", biaya);
    return 0;
}
