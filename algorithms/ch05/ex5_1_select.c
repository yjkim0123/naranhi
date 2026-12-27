#include <stdio.h>

// 회전 번호와 카드 줄을 찍는다 / 打印趟号和这一排牌
void print_pass(int pass, const int card[], int n) {
    printf("pass %d:", pass);
    for (int s = 0; s < n; s++) {
        printf(" %d", card[s]);
    }
    putchar('\n');
}

// 선택 정렬 / 简单选择排序
void select_sort(int card[], int n) {
    for (int front = 0; front < n - 1; front++) {
        int low = front;                  // 가장 작은 카드의 칸 / 最小牌的格
        for (int look = front + 1; look < n; look++) {
            if (card[look] < card[low]) {
                low = look;
            }
        }
        if (low != front) {               // 다른 칸이면 바꾼다 / 不是同一格就交换
            int hold = card[front];
            card[front] = card[low];
            card[low] = hold;
        }
        print_pass(front + 1, card, n);
    }
}

int main(void) {
    int card[6] = {7, 2, 9, 4, 1, 6};
    select_sort(card, 6);
    return 0;
}
