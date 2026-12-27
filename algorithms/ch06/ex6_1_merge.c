#include <stdio.h>

int spare[8];                       // 추가 배열 / 额外数组
int compares = 0;                   // 비교 횟수 / 比较次数

// 정렬된 두 줄을 한 줄로 / 把两列有序的数合成一列
void merge_halves(int ticket[], int low, int mid, int high) {
    int i = low;                    // 왼쪽 줄의 맨 앞 / 左边一列的最前面
    int j = mid + 1;                // 오른쪽 줄의 맨 앞 / 右边一列的最前面
    int put = low;                  // spare에 넣을 칸 / 放进 spare 的格
    while (i <= mid && j <= high) {
        compares++;                 // 맨 앞끼리 비교 / 比较最前面的值
        if (ticket[i] <= ticket[j]) {   // 같으면 왼쪽 / 相等时取左边
            spare[put] = ticket[i];
            i++;
        } else {
            spare[put] = ticket[j];
            j++;
        }
        put++;
    }
    while (put <= high) {           // 남은 값은 비교 없이 / 剩下的不比较
        if (i <= mid) {
            spare[put] = ticket[i];
            i++;
        } else {
            spare[put] = ticket[j];
            j++;
        }
        put++;
    }
    for (int back = low; back <= high; back++) {
        ticket[back] = spare[back]; // 되돌려 적음 / 写回 ticket
    }
}

// from부터 to까지의 값을 찍는다 / 输出 from 到 to 的值
void print_line(int ticket[], int from, int to) {
    for (int k = from; k <= to; k++) {
        printf(" %d", ticket[k]);
    }
}

int main(void) {
    int ticket[8] = {12, 25, 31, 47, 8, 19, 33, 40};
    printf("left:");
    print_line(ticket, 0, 3);
    printf("\nright:");
    print_line(ticket, 4, 7);
    merge_halves(ticket, 0, 3, 7);  // 0–3칸과 4–7칸 / 0–3 格和 4–7 格
    printf("\nmerged:");
    print_line(ticket, 0, 7);
    printf("\ncomparisons: %d\n", compares);
    return 0;
}
