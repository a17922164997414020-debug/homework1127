#include <stdio.h>
#include <stdlib.h>

void staticArrayInit(void);
void automaticArrayInit(void);

int main(void)
{
    printf("First call to each function:\n");
    staticArrayInit();
    automaticArrayInit();

    printf("\n\nSecond call to each function:\n");
    staticArrayInit();
    automaticArrayInit();
    printf("\n");
    system("pause");
    return 0;
}

void staticArrayInit(void)
{
    // 靜態陣列：只初始化一次，離開函式後數值會被保留
    static int array1[3];
    int i;

    printf("\nValues on entering staticArrayInit:\n");

    for (i = 0; i <= 2; i++)
        printf("array1[%d] = %d  ", i, array1[i]);

    printf("\nValues on exiting staticArrayInit:\n");

    for (i = 0; i <= 2; i++)
        printf("array1[%d] = %d  ", i, array1[i] += 5); // 每個元素加 5
}

void automaticArrayInit(void)
{
    // 自動陣列：每次進入函式都會重新建立並初始化
    int array2[3] = { 1,2,3 };
    int i;

    printf("\n\nValues on entering automicArrayInit:\n");

    for (i = 0; i <= 2; i++)
        printf("array2[%d] = %d  ", i, array2[i]);

    printf("\nValues on exiting automicArrayInit:\n");

    for (i = 0; i <= 2; i++)
        printf("array2[%d] = %d  ", i, array2[i] += 5); // 每個元素加 5
}
