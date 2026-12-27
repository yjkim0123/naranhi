#include <stdio.h>

int spot[4] = {-1, -1, -1, -1};         // 줄마다 퀸의 세로줄, -1은 없음 / 每行皇后所在的列，-1 表示没有
int placed = 0;                         // 놓은 횟수 / 放下的次数
int removed = 0;                        // 뺀 횟수 / 拿走的次数
int solved = 0;                         // 첫 답을 찾으면 1 / 找到第一个解后为 1

// (r, c)가 앞 줄의 퀸들과 겹치지 않으면 1 / (r, c) 不和上面各行的皇后冲突时为 1
int safe_spot(int r, int c) {
    for (int q = 0; q < r; q = q + 1) {
        int gap = spot[q] - c;          // 세로줄 차이 / 列的差
        if (gap == 0 || gap == r - q || gap == q - r) {
            return 0;                   // 같은 세로줄이나 대각선 / 同一列或同一对角线
        }
    }
    return 1;
}

// 줄 r에 퀸을 놓아 본다 / 试着在第 r 行放皇后
void try_row(int r) {
    if (r == 4) {                       // 네 줄을 모두 채웠다 / 四行都放好了
        solved = 1;
        return;
    }
    for (int c = 0; c < 4 && solved == 0; c = c + 1) {
        if (safe_spot(r, c) == 1) {
            spot[r] = c;                // 놓기 / 放下
            placed = placed + 1;
            try_row(r + 1);
            if (solved == 0) {
                spot[r] = -1;           // 빼기 / 拿走
                removed = removed + 1;
            }
        }
    }
}

int main(void) {
    try_row(0);
    printf("answer: %d %d %d %d%c", spot[0], spot[1], spot[2], spot[3], 10);
    for (int r = 0; r < 4; r = r + 1) {
        char row_text[8] = {'.', ' ', '.', ' ', '.', ' ', '.', 0};
        row_text[2 * spot[r]] = 'Q';    // 퀸 자리에 Q / 在皇后的位置写 Q
        printf("%s%c", row_text, 10);
    }
    printf("placed %d, removed %d%c", placed, removed, 10);
    return 0;
}
