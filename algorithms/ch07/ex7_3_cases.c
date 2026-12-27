#include <stdio.h>

int compares = 0;                   // 비교 횟수 / 比较次数
int swaps = 0;                      // 교환 횟수 / 交换次数
int now_deep = 0;                   // 지금 쌓인 칸 / 现在叠起的格
int deep = 0;                       // 가장 깊었을 때 / 最深的时候

// 두 칸의 값을 서로 바꾼다 / 交换两格的值
void trade(int box[], int one, int two) {
    int keep = box[one];
    box[one] = box[two];
    box[two] = keep;
    swaps++;
}

// 피벗으로 한 번 나눈다 / 用枢轴分一次
int split_box(int box[], int low, int high) {
    int pivot = box[high];          // 마지막 칸의 값 / 最后一格的值
    int line = low;                 // 작은 값을 넣을 칸 / 放小值的格
    for (int k = low; k < high; k++) {
        compares++;
        if (box[k] < pivot) {
            if (k != line) {
                trade(box, k, line);
            }
            line++;
        }
    }
    if (line != high) {
        trade(box, line, high);     // 피벗을 제자리에 / 把枢轴放到位
    }
    return line;
}

// 재귀 깊이까지 세는 퀵 정렬 / 连递归深度也数的快速排序
void quick_sort(int box[], int low, int high) {
    now_deep++;
    if (now_deep > deep) {
        deep = now_deep;
    }
    if (low < high) {
        int spot = split_box(box, low, high);
        quick_sort(box, low, spot - 1);
        quick_sort(box, spot + 1, high);
    }
    now_deep--;
}

int main(void) {
    int mixed[7] = {18, 7, 25, 11, 30, 14, 22};   // 섞인 득점표 / 打乱的得分卡
    int tidy[7] = {7, 11, 14, 18, 22, 25, 30};    // 이미 정렬됨 / 已经排好
    int down[7] = {30, 25, 22, 18, 14, 11, 7};    // 거꾸로 놓임 / 倒着放
    quick_sort(mixed, 0, 6);
    printf("mixed: comparisons %d, swaps %d, depth %d\n", compares, swaps, deep);
    compares = 0;
    swaps = 0;
    deep = 0;                       // 다음 입력을 위해 0으로 / 为下一个输入清零
    quick_sort(tidy, 0, 6);
    printf("sorted: comparisons %d, swaps %d, depth %d\n", compares, swaps, deep);
    compares = 0;
    swaps = 0;
    deep = 0;
    quick_sort(down, 0, 6);
    printf("reversed: comparisons %d, swaps %d, depth %d\n", compares, swaps, deep);
    return 0;
}
