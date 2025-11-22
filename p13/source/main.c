
#include <stdio.h>
#include <stdlib.h>

void arr(int a[][3]);
int main(void)
{
    int a1[][3] = { {1,2,3},{4,5,6} };
    int a2[][3] = {1,2,3,4,5};
    int a3[][3] = { {1,2,},{4} };

    arr(a1);
    arr(a2);
    arr(a3);

    system("pause");
    return 0;
}
void arr(int a[][3])
{
    int i, j;
    for (i = 0; i <= 1; i++)
    {


        for (j = 0; j < 3; j++)
        {
            printf("%d ", a[i][j]);
        }
		printf("\n");
    }



}


