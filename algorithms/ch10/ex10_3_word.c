#include <stdio.h>

int same[11][11];                       // 낱말은 10글자까지 / 单词最多 10 个字母

// 낱말의 글자 수를 센다 / 数出单词的字母个数
int word_len(const char w[]) {
    int len = 0;
    while (w[len] != '\0') {
        len = len + 1;
    }
    return len;
}

// 두 낱말로 표를 채우고 답을 돌려준다 / 用两个单词填表并返回答案
int common(const char a[], const char b[]) {
    int n = word_len(a);
    int m = word_len(b);
    for (int k = 0; k <= 10; k = k + 1) {
        same[k][0] = 0;                 // 0칸은 모두 0 / 第 0 列全是 0
        same[0][k] = 0;                 // 0줄은 모두 0 / 第 0 行全是 0
    }
    for (int i = 1; i <= n; i = i + 1) {
        for (int j = 1; j <= m; j = j + 1) {
            if (a[i - 1] == b[j - 1]) {             // 두 글자가 같다 / 两个字母相同
                same[i][j] = same[i - 1][j - 1] + 1;
            } else if (same[i - 1][j] >= same[i][j - 1]) {
                same[i][j] = same[i - 1][j];        // 위 칸 / 上面一格
            } else {
                same[i][j] = same[i][j - 1];        // 왼쪽 칸 / 左边一格
            }
        }
    }
    return same[n][m];
}

int main(void) {
    int got = common("EAT", "TEA");
    printf("EAT / TEA\n");
    for (int i = 1; i <= 3; i = i + 1) {
        printf("%d %d %d\n", same[i][1], same[i][2], same[i][3]);
    }
    printf("length: %d\n", got);
    return 0;
}
