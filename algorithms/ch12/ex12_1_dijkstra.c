#include <stdio.h>

int cost[6][6];                         // 걸리는 분, 0이면 길 없음 / 所需分钟，0 表示没有路
int best[6];                            // 거리표, -1은 모름 / 距离表，-1 表示未知
int done[6];                            // 확정하면 1 / 确定后为 1
int from[6];                            // 바로 앞에 들른 곳 / 前一个地点

// 두 곳 사이의 길을 양쪽에 적는다 / 把两地之间的路写在两边
void road(int a, int b, int minutes) {
    cost[a][b] = minutes;
    cost[b][a] = minutes;
}

// 가장 가까운 곳부터 하나씩 확정한다 / 从最近的地点开始逐个确定
void settle_all(int start) {
    for (int k = 0; k < 6; k = k + 1) {
        best[k] = -1;                   // 아직 모름 / 还不知道
        from[k] = -1;
    }
    best[start] = 0;                    // 출발점은 0분 / 出发点是 0 分钟
    for (int step = 0; step < 6; step = step + 1) {
        int v = -1;
        for (int k = 0; k < 6; k = k + 1) {
            if (done[k] == 0 && best[k] >= 0 && (v < 0 || best[k] < best[v])) {
                v = k;                  // 더 작은 거리 / 更小的距离
            }
        }
        done[v] = 1;                    // v를 확정 / 确定 v
        printf(" %d", v);
        for (int w = 0; w < 6; w = w + 1) {
            int via = best[v] + cost[v][w];     // v를 거쳐 가는 시간 / 经过 v 的时间
            if (cost[v][w] > 0 && done[w] == 0 && (best[w] < 0 || via < best[w])) {
                best[w] = via;          // 거리를 고친다 / 改写距离
                from[w] = v;            // 어디서 왔는지 / 从哪里来
            }
        }
    }
}

int main(void) {
    road(0, 2, 10); road(0, 4, 25); road(2, 4, 10); road(2, 3, 18);
    road(4, 1, 5); road(1, 3, 12); road(1, 5, 20); road(3, 5, 5);
    printf("settle order:");
    settle_all(0);                      // 입구에서 출발 / 从登山口出发
    printf("\nminutes[0..5]:");
    for (int k = 0; k < 6; k = k + 1) {
        printf(" %d", best[k]);
    }
    printf("\nway back from 5:");
    for (int p = 5; p >= 0; p = from[p]) {      // 정상에서 거꾸로 / 从山顶倒推
        printf(" %d", p);
    }
    printf("%c", 10);
    return 0;
}
