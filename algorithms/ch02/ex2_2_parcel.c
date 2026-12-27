#include <stdio.h>

// 방 번호 room의 상자를 찾는다 / 找房间号 room 的箱子
int find_room(const int box[], int n, int room) {
    int slot = -1;                        // 없으면 -1 / 没有就是 -1
    int looks = 0;                        // 본 상자 수 / 看过的箱子数
    for (int k = 0; k < n; k++) {
        looks++;
        if (box[k] == room) {             // 찾으면 멈춘다 / 找到就停
            slot = k;
            break;
        }
    }
    printf("room %d: looks %d, ", room, looks);
    if (slot >= 0) {
        printf("slot %d\n", slot);
    } else {
        printf("none\n");
    }
    return slot;
}

int main(void) {
    int box[6] = {305, 112, 508, 207, 401, 610};
    int wanted[4] = {305, 207, 610, 909};
    for (int w = 0; w < 4; w++) {
        find_room(box, 6, wanted[w]);
    }
    return 0;
}
