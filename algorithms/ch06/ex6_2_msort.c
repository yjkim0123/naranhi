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

int called = 0;                     // merge_sort가 불린 횟수 / merge_sort 被调用的次数

// low~high 칸을 오름차순으로 정렬 / 把 low~high 格按升序排好
void merge_sort(int ticket[], int low, int high) {
    called++;                               // 한 번 더 불림 / 又被调用一次
    if (low >= high) {                      // 값이 하나 이하: 기저 사례 / 最多一个值：递归出口
        return;
    }
    int mid = (low + high) / 2;
    merge_sort(ticket, low, mid);           // 왼쪽 반을 정렬 / 给左半排序
    merge_sort(ticket, mid + 1, high);      // 오른쪽 반을 정렬 / 给右半排序
    merge_halves(ticket, low, mid, high);   // 두 반을 합침 / 合并两半
    printf("merge %d-%d:", low, high);
    print_line(ticket, low, high);
    putchar('\n');                          // 줄을 바꾼다 / 换行
}

int main(void) {
    int ticket[8] = {25, 12, 47, 31, 40, 8, 19, 33};
    merge_sort(ticket, 0, 7);
    printf("comparisons: %d, calls: %d\n", compares, called);
    return 0;
}
