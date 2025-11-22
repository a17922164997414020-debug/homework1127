#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int a[10];
    int b,c,e,f,d;
    printf("scanf 10 number");
    scanf("%d %d %d %d %d %d %d %d %d %d",
        &a[0], &a[1], &a[2], &a[3], &a[4],
		&a[5], &a[6], &a[7], &a[8], &a[9]);
    for(b=9;b>=0;b--)
    {
        f = 0;
        for(c=1;c<=b-1;c++)
        {
            if(a[c-1]>a[c])
            {
                d=a[c-1];
                a[c-1]=a[c];
                a[c]=d;
                f = 1;
            }
        }
        if (f = 1)
            break;

	}
    for(b=0;b<=9;b++)
    {
        printf("%d ",a[b]);
	}
    system("pause");
    return 0;
}


