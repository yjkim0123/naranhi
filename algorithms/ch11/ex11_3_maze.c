#include <stdio.h>

char board[5][6] = {                    // '.' 길, '#' 벽 / '.' 是路，'#' 是墙
    "...#.",
    ".#...",
    "##...",
    "#..##",
    "#....",
};
int far[5][5];                          // 이동 칸 수, -1은 모름 / 移动格数，-1 表示不知道
int move_r[4] = {0, 1, 0, -1};          // 오른쪽, 아래, 왼쪽, 위 / 右、下、左、上
int move_c[4] = {1, 0, -1, 0};
int qr[25], qc[25];                     // 큐에 넣은 칸의 행과 열 / 队列里格子的行和列

// 판 안의 길 칸이면 1 / 是迷宫里的路格就返回 1
int is_road(int r, int c) {
    if (r < 0 || r > 4 || c < 0 || c > 4) {
        return 0;                       // 판 밖 / 迷宫外
    }
    return board[r][c] == '.';
}

// 출발 칸부터 물결처럼 거리를 적는다 / 从出发格开始像波纹一样写距离
void wave(void) {
    int head = 0, tail = 0;
    for (int r = 0; r < 5; r = r + 1) {
        for (int c = 0; c < 5; c = c + 1) {
            far[r][c] = -1;             // 아직 모름 / 还不知道
        }
    }
    far[0][0] = 0;                      // 출발 칸 / 出发格
    qr[0] = 0; qc[0] = 0;
    tail = 1;
    while (head < tail) {               // 큐가 비지 않은 동안 / 队列不空时
        int r = qr[head], c = qc[head]; // 큐 앞에서 꺼낸다 / 从队列前面取出
        head = head + 1;
        for (int k = 0; k < 4; k = k + 1) {
            int nr = r + move_r[k], nc = c + move_c[k]; // k번째 방향 / 第 k 个方向
            if (is_road(nr, nc) == 1 && far[nr][nc] == -1) {
                far[nr][nc] = far[r][c] + 1;
                qr[tail] = nr; qc[tail] = nc; // 큐 뒤에 넣는다 / 放到队列后面
                tail = tail + 1;
            }
        }
    }
}

int main(void) {
    wave();
    for (int r = 0; r < 5; r = r + 1) {
        for (int c = 0; c < 5; c = c + 1) {
            if (board[r][c] == '#') {
                printf(" #");           // 벽 / 墙
            } else {
                printf("%2d", far[r][c]);
            }
            if (c < 4) printf(" ");     // 칸 사이 빈칸 / 格子之间的空格
        }
        printf("%c", 10);               // 줄을 바꾼다 / 换行
    }
    printf("fewest moves: %d\n", far[4][4]);
    return 0;
}
