#include <stdio.h>

int main()
{
    int a[3]={1,2,3};
    printf("%p %p %p\n",a,a+1,a+2);
    printf("%p, %p, %p\n",&a[0],&a[1],&a[2]);

    printf("%d, %d, %d\n",*a,*(a+1),*(a+2));
    printf("%d, %d, %d\n",a[0],a[1],a[2]);

    // a[1]==*(a+1)==*(1+a)==1[a]
    printf("%d, %d, %d\n",0[a],1[a],2[a]);

    return 0;
}