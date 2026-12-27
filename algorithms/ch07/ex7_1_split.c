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
    int pivot = box[high];          // 마지막 칸의 값 / 最后一格的值
    int line = low;                 // 작은 값을 넣을 칸 / 放小值的格
    for (int k = low; k < high; k++) {
        compares++;                 // 피벗과 비교 / 与枢轴比较
        if (box[k] < pivot) {
            if (k != line) {        // 같은 칸은 안 바꿈 / 同一格不换
                trade(box, k, line);
            }
            line++;
        }
    }
    if (line != high) {
        trade(box, line, high);     // 피벗을 놓음 / 放好枢轴
    }
    return line;                    // 피벗이 놓인 칸 / 枢轴的位置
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
    printf("\npivot: %d\n", card[6]);
    int spot = split_box(card, 0, 6);
    printf("after:");
    print_line(card, 0, 6);
    printf("\npivot slot %d, comparisons %d, swaps %d\n", spot, compares, swaps);
    return 0;
}
