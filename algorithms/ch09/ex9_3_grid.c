#include <stdio.h>

long long road[11][11];                 // 칸마다 길의 수 / 每个格子里路的条数

// 골목 칸을 차례로 채우고 오른쪽 아래 칸의 수를 돌려준다 / 依次填好格子，返回右下角格子的数
long long count_road(int rows, int cols) {
    printf("blocks: %d x %d\n", rows, cols);
    for (int r = 1; r <= rows; r = r + 1) {         // 위에서 아래로 / 自上而下
        for (int c = 1; c <= cols; c = c + 1) {     // 왼쪽에서 오른쪽으로 / 从左到右
            long long from_up = 0;                  // 위 칸에서 오는 길 / 从上面来的路
            long long from_left = 0;                // 왼쪽 칸에서 오는 길 / 从左边来的路
            if (r > 1) { from_up = road[r - 1][c]; }
            if (c > 1) { from_left = road[r][c - 1]; }
            road[r][c] = from_up + from_left;
            if (r == 1 && c == 1) { road[r][c] = 1; }   // 왼쪽 위 칸 / 左上角的格子
            printf("%lld", road[r][c]);
            if (c < cols) { printf(" "); }      // 줄 안에서는 띄어 쓴다 / 一行里用空格隔开
            else { printf("\n"); }             // 줄 끝에서는 줄을 바꾼다 / 到行末就换行
        }
    }
    return road[rows][cols];
}

int main(void) {
    long long routes = count_road(3, 3); // 3줄 3칸 골목 / 3 行 3 列的小巷
    printf("routes: %lld\n", routes);
    return 0;
}
