#include <stdio.h>

float f_to_i(float kaki)
{
    return kaki * 12;
}

float i_to_cm(float inci)
{
    return inci * 2.54;
}

float c_to_m(float cm)
{
    return cm / 100;
}

int main()
{
    float kaki;
    printf("Masukkan ukuran dalam satuan kaki (feet): ");
    scanf("%f", &kaki);
    printf("Hasil konversi = %f meter\n", c_to_m(i_to_cm(f_to_i(kaki))));
    return 0;
}
