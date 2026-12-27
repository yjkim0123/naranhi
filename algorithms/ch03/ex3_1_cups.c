#include <stdio.h>

// h층 탑의 컵 수를 돌려준다 / 返回 h 层塔的杯子数
int cups(int h) {
    printf("call cups(%d)\n", h);         // 불렸다 / 被调用
    if (h == 1) {                         // 기저 사례 / 递归出口
        printf("cups(1) returns 1\n");
        return 1;
    }
    int below = cups(h - 1);              // 재귀 호출 / 递归调用
    int total = h + below;                // 맨 아래 h개 / 最下面 h 个
    printf("cups(%d) returns %d\n", h, total);
    return total;
}

int main(void) {
    int levels = 4;                       // 1 이상만 / 只用 1 以上
    int answer = cups(levels);
    printf("%d levels: %d cups\n", levels, answer);
    return 0;
}
