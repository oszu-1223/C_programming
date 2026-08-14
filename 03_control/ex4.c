#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    // 메뉴 선택
    int menu = 0;
    printf("1. 치킨\n");
    printf("2. 피자\n");
    printf("3. 라면\n");
    printf("9. 종료\n");

    int chicken=0, pizza=0, ramen=0;
    
    do{
        printf("메뉴 입력 => ");
        scanf("%d",&menu);
        switch(menu)
        {
            case 1:
                printf("치킨 선택\n");
                chicken++;
                break;
            case 2: 
                printf("피자 선택\n");
                pizza++;
                break;
            case 3:
                printf("라면 선택\n");
                ramen++;
                break;
            case 9:
                printf("치킨 %d개, 피자 %d개, 라면 %d개\n", chicken, pizza, ramen);
                break;
            default:
                printf("없는 메뉴입니다.\n");
        }
    }while (menu!=9);
    
    // 숫자 맞추기 게임
    int answer, guess;
    srand(time(NULL));

    // for(int i=0;i<5;i++)
    // {
    //     answer = rand();
    // }
    answer = rand()%100+1;

    do{
        printf("숫자 입력 => ");
        scanf("%d",&guess);

        if(guess<answer)
        {
            printf("더 큰 숫자입니다\n");
        }else if(guess>answer)
        {
            printf("더 작은 숫자입니다\n");
        }else
        {
            printf("정답입니다\n");
        }
    }while(guess != answer);
}