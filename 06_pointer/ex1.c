#include <stdio.h>

void swap(int *,int *);

int main()
{
    char c = 'A';
    int i=10;
    double d = 3.14;

    printf("%p, %d\n",&c,sizeof(&c));
    printf("%p, %d\n",&i,sizeof(&i));
    printf("%p, %d\n",&d,sizeof(&d));

    // 포인터 변수
    char *pc=&c;
    int *pi=&i;
    double *pd=&d;

    // 간접 참조 연산자 (*)
    printf("%c\n",*pc);
    printf("%d\n",*pi);
    printf("%f\n",*pd);

    (*pi)++;
    printf("%d\n",*pi);

    // swap
    int a=2,b=3;
    swap(&a,&b);
    printf("%d, %d\n",a,b);

    // 포인터 연산
    printf("%p, %p, %p\n",&i,&i+1,&i+2);
    printf("%p, %p, %p\n",pi,pi+1,pi+2);
    // &i++;
    // 포인터를 리턴하는 함수
    int *p = func();
    printf("%d\n",*p);

    // int * -> char *
    int num=10;
    int *iptr=&num;

    char *cptr=(char *)iptr;
    printf("%p, %p, %p\n",cptr,cptr+1,cptr+2);
    printf("%d, %d, %d, %d\n",*cptr,*(cptr+1),*(cptr+2),*(cptr+3));

    return 0;
}

int *func()
{
    static int a=10;
    return &a;
}

void swap(int *pa, int *pb)
{
    int temp;
    temp = *pa;
    *pa=*pb;
    *pb=temp;
}