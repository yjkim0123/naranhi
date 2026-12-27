#include <stdio.h>

// 가장 큰 키를 찾는다 / 找出最高的身高
int tallest(const int h[], int n) {
    int tall = h[0];                      // 첫 키에서 시작 / 从第一个身高开始
    printf("start: tall = %d\n", tall);
    for (int k = 1; k < n; k++) {
        printf("k = %d: %d > %d ", k, h[k], tall);
        if (h[k] > tall) {                // 더 크면 바꾼다 / 更大就换
            tall = h[k];
            printf("yes, tall = %d\n", tall);
        } else {
            printf("no\n");
        }
    }
    return tall;
}

int main(void) {
    int h[5] = {162, 175, 158, 181, 170};
    int top = tallest(h, 5);
    printf("tallest: %d cm\n", top);
    return 0;
}
