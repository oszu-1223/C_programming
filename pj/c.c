#include <stdio.h>
#include <string.h>
 
const int MAX_CAR = 50;
 
char car_number[50][5] = {0};
int  enter_hour[50]    = {0};
int  enter_minute[50]  = {0};
int  exit_hour[50]     = {0};
int  exit_minute[50]   = {0};
char exit_number[5];
int  j        = 0;
int  carCount = 0;
 
void enter_car();
void exit_car();
void calculate_fee();
void check_space();
 
int main(int argc, char const *argv[])
{
    int a;
   
    printf("==================================\n");
    printf("        주차장 관리 프로그램      \n");
    printf("==================================\n");
    printf("1. 입차\n");
    printf("2. 출차\n");
    printf("3. 잔여 자리 조회\n");
    printf("4. 종료\n");
    printf("----------------------------------\n");
    printf("메뉴 입력 => ");
    scanf("%d", &a);
 
    while (a != 4) {
        if      (a == 1) enter_car();
        else if (a == 2) exit_car();
        else if (a == 3) check_space();
        else             printf("잘못된 입력입니다.\n");
 
        printf("\n==================================\n");
        printf("1. 입차\n");
        printf("2. 출차\n");
        printf("3. 잔여 자리 조회\n");
        printf("4. 종료\n");
        printf("----------------------------------\n");
        printf("메뉴 입력 => ");
        scanf("%d", &a);
    }
 
    printf("프로그램을 종료합니다.\n");
    return 0;
}
 
// 입차 등록 함수 - 문지혁
void enter_car() {
    printf("\n--- 입차 등록 ---\n");
 
    int k = 0;
    for (int i = 0; i < MAX_CAR; i++) {
        if (car_number[i][0] == '\0') break;
        k++;
    }
 
    char tmp[64];
    printf("차량번호를 입력하세요 (4자리): ");
    while (getchar() != '\n');
    fgets(tmp, sizeof(tmp), stdin);
    tmp[strcspn(tmp, "\n")] = '\0';
 
    while (1) {
        if (strlen(tmp) != 4) {
            printf("4자리가 아닙니다. 다시 입력하세요: ");
        } else {
            int dup = 0;
            for (int i = 0; i < MAX_CAR; i++) {
                if (strcmp(tmp, car_number[i]) == 0) {
                    dup = 1;
                    break;
                }
            }
            if (dup) {
                printf("이미 주차중인 차량입니다. 다시 입력하세요: ");
            } else {
                break;
            }
        }
        fgets(tmp, sizeof(tmp), stdin);
        tmp[strcspn(tmp, "\n")] = '\0';
    }
    strncpy(car_number[k], tmp, 5);
 
    printf("시간 입력 (0~23): ");
    scanf("%d", &enter_hour[k]);
    while (enter_hour[k] < 0 || enter_hour[k] > 23) {
        printf("올바른 시간이 아닙니다 (0~23): ");
        scanf("%d", &enter_hour[k]);
    }
 
    printf("분 입력 (0~59): ");
    scanf("%d", &enter_minute[k]);
    while (enter_minute[k] < 0 || enter_minute[k] > 59) {
        printf("올바른 분이 아닙니다 (0~59): ");
        scanf("%d", &enter_minute[k]);
    }
 
    carCount++;
    printf("%d번 자리에 등록되었습니다. %02d시 %02d분에 입차하였습니다.\n",
           k + 1, enter_hour[k], enter_minute[k]);
}
 
// 요금 계산 함수 - 문소연
void calculate_fee()
{
    int in    = (enter_hour[j] * 60) + enter_minute[j];
    int out   = (exit_hour[j]  * 60) + exit_minute[j];
    int total = out - in;
    if (total < 0) total += 24 * 60;
    int fee = total * 50;
 
    printf("차량 번호: %s\n", car_number[j]);
    printf("주차 시간: %d분\n", total);
    printf("결제 금액: %d원\n", fee);
}
 
// 출차 처리 함수 - 문지혁
void exit_car() {
    printf("\n--- 출차 처리 ---\n");
 
    int check = 0;
    char tmp[64];
    printf("차량번호를 입력하세요 (4자리): ");
    while (getchar() != '\n');
    fgets(tmp, sizeof(tmp), stdin);
    tmp[strcspn(tmp, "\n")] = '\0';
 
    while (strlen(tmp) != 4) {
        printf("4자리가 아닙니다. 다시 입력하세요: ");
        fgets(tmp, sizeof(tmp), stdin);
        tmp[strcspn(tmp, "\n")] = '\0';
    }
    strncpy(exit_number, tmp, 5);
 
    j = 0;
    for (int i = 0; i < MAX_CAR; i++) {
        if (strcmp(exit_number, car_number[i]) == 0) {
            check = 1;
            break;
        }
        j++;
    }
 
    if (check == 0) {
        printf("없는 번호입니다.\n");
        return;
    }
 
    printf("출차 시간 입력 (0~23): ");
    scanf("%d", &exit_hour[j]);
    while (exit_hour[j] < 0 || exit_hour[j] > 23) {
        printf("올바른 시간이 아닙니다 (0~23): ");
        scanf("%d", &exit_hour[j]);
    }
 
    printf("출차 분 입력 (0~59): ");
    scanf("%d", &exit_minute[j]);
    while (exit_minute[j] < 0 || exit_minute[j] > 59) {
        printf("올바른 분이 아닙니다 (0~59): ");
        scanf("%d", &exit_minute[j]);
    }
 
    printf("출차되었습니다. %02d시 %02d분에 출차하였습니다.\n",
           exit_hour[j], exit_minute[j]);
 
    calculate_fee();
 
    car_number[j][0] = '\0';
    enter_hour[j]    = 0;
    enter_minute[j]  = 0;
    exit_hour[j]     = 0;
    exit_minute[j]   = 0;
    carCount--;
}
 
// 남은 자리 조회 함수 - 김재준
void check_space() {
    printf("\n--- 잔여 자리 조회 ---\n");
    printf("전체 자리 수  : %d대\n", MAX_CAR);
    printf("사용중인 자리 : %d대\n", carCount);
    printf("남은 자리 수  : %d대\n", MAX_CAR - carCount);
 
    if (carCount > 0) {
        printf("\n현재 주차중인 차량 목록\n");
        printf("----------------------------------\n");
        for (int i = 0; i < MAX_CAR; i++) {
            if (car_number[i][0] != '\0') {
                printf("%2d번 자리 | 차량번호: %-4s | 입차시간: %02d:%02d\n",
                       i + 1, car_number[i], enter_hour[i], enter_minute[i]);
            }
        }
        printf("----------------------------------\n");
    }
}
