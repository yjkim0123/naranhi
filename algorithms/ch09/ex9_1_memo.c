#include <stdio.h>

long long note[41];                 // 메모 칸 / 备忘格
long long called;                   // fib를 부른 횟수 / 调用 fib 的次数

// 메모 칸을 모두 비우고 횟수를 0으로 되돌린다 / 清空备忘格并把次数归零
void clear_note(void) {
    for (int i = 0; i < 41; i = i + 1)
        note[i] = -1;               // -1은 아직 비었다는 뜻 / -1 表示还是空的
    called = 0;
}

// 메모 없이 피보나치 수를 구한다 / 不记下来求斐波那契数
long long fib_slow(int k) {
    called = called + 1;
    if (k < 2)                      // 기저 사례 / 递归出口
        return k == 1 ? 1 : 0;
    return fib_slow(k - 1) + fib_slow(k - 2);
}

// 메모하며 피보나치 수를 구한다 / 一边记下来一边求斐波那契数
long long fib_note(int k) {
    called = called + 1;
    if (k < 2)                      // 기저 사례 / 递归出口
        return k == 1 ? 1 : 0;
    if (note[k] >= 0)               // 적혀 있으면 그 값을 쓴다 / 已经写着就用那个值
        return note[k];
    note[k] = fib_note(k - 1) + fib_note(k - 2);    // 더해서 적어 둔다 / 加起来写进去
    return note[k];
}

int main(void) {
    clear_note();
    long long slow = fib_slow(5);   // 메모 없이 / 不记下来
    printf("no memo: fib(5) = %lld, calls %lld\n", slow, called);
    clear_note();
    long long small = fib_note(5);  // 메모하며 / 一边记下来
    printf("with memo: fib(5) = %lld, calls %lld\n", small, called);
    clear_note();
    long long big = fib_note(40);   // 큰 k도 빠르다 / k 大也很快
    printf("with memo: fib(40) = %lld, calls %lld\n", big, called);
    return 0;
}
