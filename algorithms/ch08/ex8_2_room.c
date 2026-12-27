#include <stdio.h>

#define N 7                         // 신청 수 / 申请的份数
#define OPEN 9                      // 문 여는 시간 / 开门时间

char name[N] = {'A', 'B', 'C', 'D', 'E', 'F', 'G'};
int from_h[N] = {9, 10, 11, 12, 14, 15, 18};    // 시작 / 开始时间
int to_h[N] = {17, 12, 14, 15, 16, 18, 21};     // 끝 / 结束时间
int order[N];                       // 보는 차례 / 查看的顺序

// 끝이 이른 신청부터 줄 세운다 / 按结束早的顺序排好
void line_up(void) {
    int done[N] = {0};          // 차례를 정했나 / 顺序定了没有
    for (int s = 0; s < N; s++) {
        int pick = -1;
        for (int v = 0; v < N; v++) {
            if (done[v] == 0 && (pick < 0 || to_h[v] < to_h[pick]))
                pick = v;           // 더 일찍 끝난다 / 结束得更早
        }
        done[pick] = 1;
        order[s] = pick;
    }
}

// 차례대로 보며 겹치지 않는 신청을 고른다 / 按顺序挑不重叠的申请
int pick_rooms(void) {
    int busy = OPEN;            // 지금까지 쓴 시간 / 已经用到的时间
    int got = 0;                    // 고른 수 / 选中的个数
    for (int s = 0; s < N; s++) {
        int v = order[s];
        if (from_h[v] >= busy) {    // 겹치지 않으면 / 不重叠时
            busy = to_h[v];
            got = got + 1;
            printf("take: %c %d-%d\n", name[v], from_h[v], to_h[v]);
        }
    }
    return got;
}

int main(void) {
    line_up();
    printf("order: %c", name[order[0]]);
    for (int s = 1; s < N - 1; s++) {
        printf(" %c", name[order[s]]);
    }
    printf(" %c\n", name[order[N - 1]]);
    printf("chosen: %d\n", pick_rooms());
    return 0;
}
