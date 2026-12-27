#include <stdio.h>

#define KIND 3                  // 담을 것의 수 / 要装的种类数
#define ROOM 5                      // 바구니 무게 / 篮子的重量上限

char fruit[KIND][14] = {"strawberry", "blueberry", "cherry tomato"};
int kg[KIND] = {2, 4, 3};           // 무게 / 重量
int won[KIND] = {14000, 16000, 9000};   // 값 / 价钱
int order[KIND];                    // 담는 차례 / 装的顺序

// 1kg 값이 큰 것부터 담는다 / 每千克更贵的先装
void line_up(void) {
    int done[KIND] = {0};       // 차례를 정했나 / 顺序定了没有
    for (int s = 0; s < KIND; s++) {
        int pick = -1;
        for (int v = 0; v < KIND; v++) {
            if (done[v] == 0 && (pick < 0 || won[v] / kg[v] > won[pick] / kg[pick]))
                pick = v;           // 1kg 값이 더 크다 / 每千克更贵
        }
        done[pick] = 1;
        order[s] = pick;
    }
}

// 자리가 있는 만큼 담고 합을 돌려준다 / 装得下多少装多少
int fill_basket(void) {
    int left = ROOM;                // 남은 자리 / 剩下的空间
    int sum = 0;                    // 담은 값 / 装到的总价
    for (int s = 0; s < KIND; s++) {
        int v = order[s];
        int take = kg[v];
        if (take > left) {
            take = left;            // 자리만큼만 / 只装装得下的
        }
        int gain = won[v] / kg[v] * take;
        left = left - take;
        sum = sum + gain;
        printf("%s: %d kg, %d won\n", fruit[v], take, gain);
    }
    return sum;
}

int main(void) {
    printf("room: %d kg\n", ROOM);
    line_up();
    printf("value: %d won\n", fill_basket());
    return 0;
}
