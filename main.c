#include <stdio.h>
#include <stdlib.h>

int main()
{
    int a, i, j;
    a=0;
    for(i=1; i<=10; i++)
    {
        for (j=1; j<=10; j++)
        {
         a=(j*i);
        printf("%d x %d = %d\n", j, i, a);
        }
        printf("\n");
    }
    return 0;
}
