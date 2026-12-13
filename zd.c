#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>

int main(void) {
    setlocale(LC_ALL, "RUS");
    int a, b;
    int c;
    printf("Введите номер команды A: ");
    scanf("%d", &a);
    printf("Введите номер команды B: ");
    scanf("%d", &b);
    condition = ((a % 2 == 0) && (b % 2 != 0)) || ((a % 2 != 0) && (b % 2 == 0));
    printf("Право первого хода (1 - да, 0 - нет): %d\n", c);
    return 0;
}
