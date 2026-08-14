#include <stdio.h>

int main()
{
    //int a, b, c;
    //printf("%p %p %p\n",&a,&b,&c);

    //scanf("%d",&a);
    //printf("%d\n",a);

    //scanf("%d %d",&a,&b);
    //printf("%d, %d\n",a,b);

    //scanf("%d:%d:%d",&a,&b,&c);
    //printf("%d시 %d분 %d초",a,b,c);

    // int r = scanf("%d",&a);
    // printf("%d\n",r);

    // int t = 'A';

    // float f;
    // double d;

    // scanf("%f",&f);
    // scanf("%lf",&d);
    // printf("%f, %f\n",f,d);

    // char ch;
    // //getchar();
    // scanf(" %c",&ch);
    // printf("%c\n",ch);

    //키, 몸무게, 혈액형
    float height;
    double weight;
    char blood_type;

    scanf("%f %lf1 %c",&height, &weight, &blood_type);
    printf("키 : %.2f\n몸무게 : %.2lf\n혈액형 : %c",height,weight,blood_type);

    return 0;
}