#include <stdio.h>

// 회전 번호와 카드 줄을 찍는다 / 打印趟号和这一排牌
void print_pass(int pass, const int card[], int n) {
    printf("pass %d:", pass);
    for (int s = 0; s < n; s++) {
        printf(" %d", card[s]);
    }
    putchar('\n');
}

// 버블 정렬 / 冒泡排序
void bubble_sort(int card[], int n) {
    for (int pass = 1; pass < n; pass++) {
        int end = n - pass;               // 이번 회전에 볼 짝의 수 / 本趟要比的对数
        for (int left = 0; left < end; left++) {
            if (card[left] > card[left + 1]) {   // 왼쪽이 크면 바꾼다 / 左边大就交换
                int hold = card[left];
                card[left] = card[left + 1];
                card[left + 1] = hold;
            }
        }
        print_pass(pass, card, n);
    }
}

int main(void) {
    int card[6] = {7, 2, 9, 4, 1, 6};
    bubble_sort(card, 6);
    return 0;
}
