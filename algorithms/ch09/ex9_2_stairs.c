#include <stdio.h>

long long up[41];                       // 계단 수마다 방법의 수 / 每级台阶的方法数

// 0칸부터 n칸까지 표를 채운 뒤 방법의 수를 돌려준다 / 从 0 级填到 n 级，返回方法数
long long climb(int n) {
    up[0] = 1;                          // 오르지 않는 길 하나 / 一级也不上的一条路
    up[1] = 1;                          // 한 칸 오르는 길 하나 / 上一级的一条路
    printf("steps: %d\n", n);
    for (int t = 2; t <= n; t = t + 1) {    // 작은 칸부터 채운다 / 从小的级数开始填
        long long back1 = up[t - 1];    // 한 칸 앞의 수 / 前一级的数
        long long back2 = up[t - 2];    // 두 칸 앞의 수 / 前两级的数
        up[t] = back1 + back2;
    }
    for (int t = 0; t <= n; t = t + 1) {    // 채운 표를 찍는다 / 输出填好的表
        printf("up[%d] = %lld\n", t, up[t]);
    }
    return up[n];
}

int main(void) {
    long long ways = climb(6);          // 현관 계단 6칸 / 门口的台阶 6 级
    printf("ways: %lld\n", ways);
    return 0;
}
