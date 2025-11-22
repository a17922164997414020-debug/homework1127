#include <stdio.h>
#include <stdlib.h>

int cc(int &a);

void main()
{
    int a;
    int x = 100;
    int y = cc(x);

    printf("x=%d\n", x);
    system("pause");
}

// 这里的 &xref 表示「傳參考」
int cc(int &a)
{
    a++; // 這裡直接修改了原本記憶體位址中的數值
    printf("xref=%d\n", a);
    return a;
}