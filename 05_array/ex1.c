#include <stdio.h>

int main()
{
    char arr[5];
    int arr2[5];
    double arr3[5];

    printf("%d\n",sizeof(arr));
    printf("%d\n",sizeof(arr2));
    printf("%d\n",sizeof(arr3));

    int num[5] = {1,2,3,4,5};
    for(int i=0;i<5;i++)
    {
        printf("%d",num[i]);
    }

    // 5,4,3,2,1 역순 출력
    return 0;
}