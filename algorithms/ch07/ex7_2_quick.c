#include <stdio.h>

int compares = 0;                   // 비교 횟수 / 比较次数
int swaps = 0;                      // 교환 횟수 / 交换次数

// 두 칸의 값을 서로 바꾼다 / 把两格的值互换
void trade(int box[], int one, int two) {
    int keep = box[one];
    box[one] = box[two];
    box[two] = keep;
    swaps++;
}

// 피벗으로 두 쪽으로 가른다 / 用枢轴分成两边
int split_box(int box[], int low, int high) {
    int pivot = box[high];
    int line = low;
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
        trade(box, line, high);
    }
    return line;
}

int called = 0;                     // 호출 횟수 / 调用次数
int level = 0;                      // 지금 깊이 / 现在的深度
int deep = 0;                       // 가장 깊었던 값 / 最深的深度

// 범위를 퀵 정렬로 정렬한다 / 用快速排序给范围排序
void quick_sort(int box[], int low, int high) {
    called++;
    level++;
    if (level > deep) {
        deep = level;               // 가장 깊은 층 / 最深的层
    }
    if (low < high) {               // 값이 둘 이상이면 / 有两个以上
        int spot = split_box(box, low, high);
        quick_sort(box, low, spot - 1);     // 작은 쪽 / 小的一边
        quick_sort(box, spot + 1, high);    // 큰 쪽 / 大的一边
    }
    level--;
}

// 범위의 값을 찍는다 / 输出范围内的值
void print_line(int box[], int from, int to) {
    for (int k = from; k <= to; k++) {
        printf(" %d", box[k]);
    }
}

int main(void) {
    int card[7] = {18, 7, 25, 11, 30, 14, 22};
    printf("before:");
    print_line(card, 0, 6);
    quick_sort(card, 0, 6);
    printf("\nafter:");
    print_line(card, 0, 6);
    printf("\ncomparisons %d, swaps %d, calls %d, depth %d\n",
           compares, swaps, called, deep);
    return 0;
}
