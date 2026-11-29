#include <stdio.h>

void listing1()
{
    printf("Program Studi Teknik Telekomunikasi\n");
    printf("Kampus PENS tahun 2013\n");
}

void listing2()
{
    printf("Saya sekarang sedang mengerjakan tugas matematika\n");
    printf("Dosennya bu Rini Satiti\n");
    printf("Materinya sangat menarik dan saya berharap dapat A\n");
    printf("Jumlah murid di kelas kami ada 30\n");
}

void listing3()
{
    printf("ternyata semester %d ini nilaiku jelek\n", 4);
    printf("matematika %c dan metode numerik %c\n", 'B', 'D');
    printf("ooooo.....ternyata kuliah itu susah %s\n", "sekali");
    printf("sepertinya %s rajin belajar minimal %d sehari\n", "harus", 8);
}

void listing4()
{
    printf("Dalam membuat \"program komputer\"\n");
    printf("Terdapat \\aturan \\aturan yang harus dipenuhi\n");
    printf("Dalam menuliskan perintah-perintah dasar\n");
    printf("Untuk itu \"programmer\" harus menghafal aturan-aturan\n");
    printf("Yang berlaku.\n");
}

int main()
{
    listing1();
    printf("\n");
    listing2();
    printf("\n");
    listing3();
    printf("\n");
    listing4();
    return 0;
}
