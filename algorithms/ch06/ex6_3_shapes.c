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

// 예제 6-2에서 called와 찍는 줄을 뺌 / 去掉例 6-2 的 called 和输出
void merge_sort(int ticket[], int low, int high) {
    if (low >= high) {                      // 값이 하나 이하: 기저 사례 / 最多一个值：递归出口
        return;
    }
    int mid = (low + high) / 2;
    merge_sort(ticket, low, mid);
    merge_sort(ticket, mid + 1, high);
    merge_halves(ticket, low, mid, high);
}

int main(void) {
    int sorted[8] = {8, 12, 19, 25, 31, 33, 40, 47};     // 이미 정렬됨 / 已经排好
    int reversed[8] = {47, 40, 33, 31, 25, 19, 12, 8};   // 거꾸로 / 倒着排
    int mixed[8] = {25, 12, 47, 31, 40, 8, 19, 33};      // 섞인 번호표 / 打乱的号码牌
    merge_sort(sorted, 0, 7);
    printf("sorted: comparisons %d\n", compares);
    compares = 0;                           // 다음 입력을 위해 0으로 / 为下一个输入清零
    merge_sort(reversed, 0, 7);
    printf("reversed: comparisons %d\n", compares);
    compares = 0;
    merge_sort(mixed, 0, 7);
    printf("mixed: comparisons %d\n", compares);
    return 0;
}
