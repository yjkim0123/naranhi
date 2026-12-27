#include <stdio.h>

// 회전 번호와 카드 줄을 찍는다 / 打印趟号和这一排牌
void print_pass(int pass, const int card[], int n) {
    printf("pass %d:", pass);
    for (int s = 0; s < n; s++) {
        printf(" %d", card[s]);
    }
    putchar('\n');
}

// 삽입 정렬 / 直接插入排序
void insert_sort(int card[], int n) {
    for (int next = 1; next < n; next++) {
        int key = card[next];             // 손에 든 카드 / 拿在手里的牌
        int spot = next;                  // 비어 있는 칸 / 空出的格
        while (spot > 0 && card[spot - 1] > key) {   // 크면 민다 / 大就后移
            card[spot] = card[spot - 1];
            spot--;
        }
        card[spot] = key;                 // 빈 칸에 넣는다 / 放进空格
        print_pass(next, card, n);
    }
}

int main(void) {
    int card[6] = {7, 2, 9, 4, 1, 6};
    insert_sort(card, 6);
    return 0;
}
