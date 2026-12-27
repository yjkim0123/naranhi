#include <stdio.h>

int ride[5][5];                         // 두 곳 사이 택시 분 / 两地间的出租车分钟
int used_spot[5];                       // 들른 곳이면 1 / 去过的地方是 1
int order_now[5];                       // 지금 순서 / 现在的顺序
int best_min = 1000;                    // 가장 짧은 한 바퀴 / 最短的一圈
int best_seq[5];                        // 그 한 바퀴의 순서 / 那一圈的顺序
int orders = 0;                         // 끝까지 본 순서 수 / 看完的顺序数

void link_spots(int a, int b, int minutes) {    // 양쪽에 적는다 / 两边都写
    ride[a][b] = minutes;
    ride[b][a] = minutes;
}

void walk_orders(int depth, int here, int spent) {
    if (depth == 5) {                   // 네 곳을 다 들렀다 / 四个地方都去过了
        int loop = spent + ride[here][0];   // 호텔로 돌아온다 / 回到酒店
        orders = orders + 1;
        if (loop < best_min) {          // 더 짧으면 적어 둔다 / 更短就记下来
            best_min = loop;
            for (int k = 0; k < 5; k = k + 1) {
                best_seq[k] = order_now[k];
            }
        }
        return;
    }
    for (int next = 1; next < 5; next = next + 1) {
        if (used_spot[next] == 0) {     // 아직 안 간 곳 / 还没去过的地方
            used_spot[next] = 1;        // 들른다 / 去这里
            order_now[depth] = next;
            walk_orders(depth + 1, next, spent + ride[here][next]);
            used_spot[next] = 0;        // 되돌아온다 / 退回
        }
    }
}

int main(void) {
    link_spots(0, 1, 9);  link_spots(0, 2, 13);     // 택시 분 / 出租车分钟
    link_spots(0, 3, 26); link_spots(0, 4, 14);
    link_spots(1, 2, 11); link_spots(1, 3, 20); link_spots(1, 4, 21);
    link_spots(2, 3, 28); link_spots(2, 4, 27); link_spots(3, 4, 12);
    walk_orders(1, 0, 0);               // 호텔에서 0분으로 출발 / 从酒店出发
    printf("orders checked: %d%c", orders, 10);
    printf("best:");
    for (int k = 0; k < 5; k = k + 1) {
        printf(" %d", best_seq[k]);
    }
    printf(" 0 (%d minutes)%c", best_min, 10);
    return 0;
}
