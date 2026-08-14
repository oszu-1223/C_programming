#include <stdio.h>

int main()
{
    int a=8, b=10; // 1000, 1010
    printf("%d\n",a&b); // 1000
    printf("%d\n",a|b);  // 1010
    printf("%d\n",a^b); // 0010
    printf("%d\n",~a); // 11111.0111(-9)

    // & : 특정 비트 확인
    printf("%d\n",a&1); // 1000 & 0001
    printf("%s\n",(a&1)?"홀수":"짝수");

    // | : 특정 비트 켜기
    a |= 1; // 1000 | 0001
    printf("%d\n",a);
    
    // SWAP 처리
    // 1) temp 변수 이용
    a = 2, b = 3;
    int temp = a;
    a = b;      // a: 3
    b = temp;   // b: 2

    // 2) xor 이용
    a ^= b; // 0011 ^ 0010 = 0001(a)
    b ^= a; // 0010 ^ 0001 = 0011(b)
    a ^= b; // 0001 ^ 0011 = 0010(a)

    // 3) 덧셈, 뺄셈 이용
    a = a + b; // a: 5
    b = a - b; // 5-3 = 2(b)
    a = a - b; // 5-2 = 3(a)

    a = -10;
    a = a << 1;
    printf("%d\n",a); // 20

    a = a >> 1;
    printf("%d\n",a); // 10

    char i = 65; // 0100 0001
    printf("%d\n", i << 1); // 1000 0010
    // 0111 1110 (1000 0000)
    char c = i << 1;
    printf("%d\n",c); // -126

    // 삼항연산자
    // 90점 이상이면 'A', 80점 이상이면 'B'
    // 70점 이상이면 'C', 60점 이상이면 'D'
    // 60점 미만이면 'F'
    int score = 85;
    char grade = (score >= 90)?'A':(score >= 80)?'B':(score >= 70)?'C':(score >= 60)?'D':'F';
    printf("%d점 %c등급\n",score,grade);

    return 0;
}