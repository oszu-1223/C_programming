#include <stdio.h>
#include <limits.h>
#include <float.h>
#include <stdbool.h>

int main()
{
    printf("%d, %d\n",sizeof(short), sizeof(unsigned short));
    printf("%d %d\n",sizeof(int),sizeof(unsigned int));
    printf("%d %d\n",sizeof(long long),sizeof(unsigned long long));

    printf("%d ~ %d\n",SHRT_MIN, SHRT_MAX);
    printf("%d ~ %d\n",0,USHRT_MAX);
    
    printf("%d ~ %d\n",INT_MIN,INT_MAX);
    printf("%u ~ %u\n",0,UINT_MAX);

    printf("%lld ~ %lld\n",LLONG_MIN,LLONG_MAX);
    printf("%llu ~ %llu\n",0,ULLONG_MAX);


    float f;
    double d;
    long double ld;
    printf("%d, %d, %d\n",sizeof(f), sizeof(d), sizeof(ld));

    printf("%e, %e\n",FLT_MIN,FLT_MAX);

    printf("%d, %d, %d\n",FLT_DIG,DBL_DIG,LDBL_DIG);

    float f2 = 1/23456;
    printf("%.10f\n",f2);

    f2 = 123456789.0;
    printf("%.0f\n",f2);

    float sum = 0;
    for(int i=0;i<10;i++)
    {
    
        sum = sum + 0.1f;
    }
    printf("%.10f\n",sum);
    printf("%.20f\n",0.1f);

    printf("%d\n",sizeof(char));
    printf("%d ~ %d\n",CHAR_MIN, CHAR_MAX);

    printf("%d\n",10<20);
    printf("%d\n",10>20);

    bool b = true;
    printf("%d\n",b);

    char c = 127; // -128~127
    c = c+1; // 128
    printf("%d\n",c);

    c = c-1;
    printf("%d\n",c); // 127

    return 0;
}