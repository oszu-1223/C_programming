#include <stdio.h>
#include <string.h>

int main() {
    char text[100];
    char key;
    
    printf("평문 입력: ");
    fgets(text, sizeof(text), stdin);

    printf("키 입력(한 문자): ");
    scanf("%c", &key);

    // 암호화
    for (int i = 0; text[i] != '\0'; i++) {
        text[i] = text[i] ^ key;
    }

    printf("\n암호문(16진수): ");
    for (int i = 0; text[i] != '\0'; i++) {
        printf("%02X ", (unsigned char)text[i]);
    }

    // 복호화
    for (int i = 0; text[i] != '\0'; i++) {
        text[i] = text[i] ^ key;
    }

    printf("\n복호화 결과: %s", text);

    return 0;
}