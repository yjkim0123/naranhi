#include <stdio.h>

int link[6][6];                         // 1이면 바로 이어진 두 역 / 1 表示两站直接相连
int seen[6];                            // 방문 표시 / 访问标记
int stops[6];                           // 가장 적은 정거장 수 / 最少站数
int line[6];                            // 큐 / 队列
int head = 0;                           // 다음에 꺼낼 칸 / 下一个取出的位置
int tail = 0;                           // 다음에 넣을 칸 / 下一个放入的位置

// 두 역을 양쪽으로 잇는다 / 把两站双向连起来
void join(int a, int b) {
    link[a][b] = 1;
    link[b][a] = 1;
}

// 가까운 역부터 넓게 찾는다 / 从近的站开始向外找
void spread(int start) {
    seen[start] = 1;                    // 출발 역에 표시 / 给出发站做标记
    stops[start] = 0;
    line[tail] = start;                 // 큐 뒤에 넣는다 / 放到队列后面
    tail = tail + 1;
    while (head < tail) {               // 큐가 비지 않은 동안 / 队列不空时
        int now = line[head];           // 큐 앞에서 꺼낸다 / 从队列前面取出
        head = head + 1;
        printf(" %d", now);
        for (int w = 0; w < 6; w = w + 1) {
            if (link[now][w] == 1 && seen[w] == 0) {
                seen[w] = 1;            // 넣을 때 표시 / 放入时做标记
                stops[w] = stops[now] + 1;
                line[tail] = w;
                tail = tail + 1;
            }
        }
    }
}

int main(void) {
    join(0, 1); join(1, 5);             // 위 줄 선로 / 上面一排线路
    join(3, 4); join(4, 2);             // 아래 줄 선로 / 下面一排线路
    join(0, 3); join(1, 4);             // 세로 선로 / 竖着的线路
    printf("visit order:");
    spread(0);                          // 대학 앞에서 출발 / 从大学前出发
    printf("\nstops[0..5]:");
    for (int v = 0; v < 5; v = v + 1) {
        printf(" %d", stops[v]);
    }
    printf(" %d\n", stops[5]);
    return 0;
}
