#include <stdio.h>

int link[6][6];                         // 1이면 바로 이어진 두 역 / 1 表示两站直接相连
int seen[6];                            // 방문 표시 / 访问标记

// 두 역을 양쪽으로 잇는다 / 把两站双向连起来
void join(int a, int b) {
    link[a][b] = 1;
    link[b][a] = 1;
}

// 한 길로 끝까지 들어간다 / 沿一条路走到底
void go_deep(int now) {
    seen[now] = 1;                      // 방문 표시를 한다 / 做上访问标记
    printf(" %d", now);
    for (int w = 0; w < 6; w = w + 1) { // 작은 번호부터 / 从小号码开始
        if (link[now][w] == 1 && seen[w] == 0) {
            go_deep(w);                 // 더 깊이 간다 / 往更深处走
        }
    }
}                                       // 부른 곳으로 돌아간다 / 回到调用处

int main(void) {
    join(0, 1); join(1, 5);             // 위 줄 선로 / 上面一排线路
    join(3, 4); join(4, 2);             // 아래 줄 선로 / 下面一排线路
    join(0, 3); join(1, 4);             // 세로 선로 / 竖着的线路
    printf("visit order:");
    go_deep(0);                         // 대학 앞에서 출발 / 从大学前出发
    printf("%c", 10);                   // 줄을 바꾼다 / 换行
    return 0;
}
