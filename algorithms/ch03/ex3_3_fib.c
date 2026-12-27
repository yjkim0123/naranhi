#include <stdio.h>

long long called = 0;   // fib가 불린 횟수 / fib 被调用的次数

// k번째 피보나치 수를 구한다 / 求第 k 个斐波那契数
int fib(int k) {
    called++;                           // 한 번 더 불림 / 又被调用一次
    if (k <= 1) {
        return k;                       // 기저 사례 둘 / 两个递归出口
    }
    return fib(k - 1) + fib(k - 2);     // 재귀 호출 두 번 / 两次递归调用
}

int main(void) {
    int pick[4] = {5, 10, 20, 30};
    for (int s = 0; s < 4; s++) {
        called = 0;
        int v = fib(pick[s]);
        printf("fib(%d) = %d, calls: %lld\n", pick[s], v, called);
    }
    return 0;
}
