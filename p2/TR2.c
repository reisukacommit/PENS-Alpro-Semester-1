#include <stdio.h>

void soal2a()
{
    printf("#include <stdio.h>\n");
    printf("main()\n");
    printf("{\n");
    printf("    printf(\"%%s MAWAR %%d DURI\\n\", \"MAWAR\", 3);\n");
    printf("    printf(\"ADA %%d ADA %%s\\n\", 1, \"GULA\");\n");
    printf("}\n");
}

void soal2b()
{
    printf("*********     *       *\n");
    printf("*        *\n");
    printf("*********     *       *\n");
}

int main()
{
    soal2a();
    printf("\n");
    soal2b();
    return 0;
}
