#include <stdio.h>

int called = 0;     // ipow가 불린 횟수 / ipow 被调用的次数

// a의 k제곱을 구한다 / 求 a 的 k 次方
long long ipow(int a, int k) {
    called++;                           // 한 번 더 불림 / 又被调用一次
    if (k == 0) {
        return 1;                       // 기저 사례 / 递归出口
    }
    long long rest = ipow(a, k - 1);    // 재귀 호출 / 递归调用
    return a * rest;                    // 작은 답에 a를 곱함 / 小答案乘以 a
}

int main(void) {
    int base[3] = {2, 3, 7};
    int expo[3] = {10, 4, 0};
    for (int s = 0; s < 3; s++) {
        called = 0;
        long long v = ipow(base[s], expo[s]);
        printf("%d^%d = %lld, calls: %d\n", base[s], expo[s], v, called);
    }
    return 0;
}
