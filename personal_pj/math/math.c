



#include <stdio.h>

int main()
{
    int num, result;
    scanf("%d",&num);

    for(int i=0;i<num;i++)
    {
        for(int j=0;j<num-i-1;j++)
        {
            printf("  ");
        }

        result = 1;
        for(int j=0;j<=i;j++)
        {
            printf(" %2d ",result);
            result = result*(i-j)/(j+1);
        }
        printf("\n");
    }

}



