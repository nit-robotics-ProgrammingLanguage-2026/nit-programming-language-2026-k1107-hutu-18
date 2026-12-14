#include <stdio.h>

int main(void)
{
    FILE *fp = fopen("sample.bin", "rb");

    if (fp == NULL)
    {
        printf("NG\n");
        return 0;
    }

    unsigned char data[1024];
    int size = (int)fread(data, 1, 1024, fp);

    int idx;

    if (scanf("%d", &idx) != 1)
    {
        fclose(fp);
        return 0;
    }

    if (idx >= 0 && idx < size)
    {
        printf("%02x\n", (unsigned int)data[idx]);
    }
    else
    {
        printf("NG\n");
    }

    fclose(fp);

    return 0;
}/* TODO: 仕様を AI に渡して生成したプログラムをここに保存してください */
