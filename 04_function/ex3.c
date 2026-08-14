// 재귀함수

#include <stdio.h>

int factorial(int n);
int fibo(int n);
int fibo2(int n);
int gcd(int a, int b);

int main()
{
    // 팩토리얼
    int n = 5;
    printf("factorial: %d\n",factorial(n));

    // 피보나치 수열
    printf("fibo: %d\n",fibo(n));
    printf("fibo2: %d\n",fibo2(n));

    // 최대공약수
    printf("gcd: %d\n",gcd(72,30));

    return 0;
}
int factorial(int n)
{
    if(n<=1) return 1; // 종료 조건
    return n * factorial(n-1);
}
int fibo(int n)
{
    if(n<=1) return n;
    return fibo(n-1)+fibo(n-2);
}
int fibo2(int n)
{
    if(n<=1) return n;
    int prev = 0, curr = 1, next;
    for(int i=2;i<=n;i++)
    {
        next=prev+curr;
        prev=curr;
        curr=next;
    }
}
int fcd(int a, int b)
{
    if(b==0) return a;
    return gcd(b, a%b);
}