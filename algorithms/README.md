# 나란히 알고리즘: 예제 코드와 입력 파일
**对照 算法入门：示例代码与输入文件**

| 장 / 章 | 제목 / 标题 | 예제 코드 / 示例代码 | 연습문제 입력 / 习题输入 |
|---|---|---|---|
| 1 | 알고리즘이란: 순서대로 푸는 법<br>什么是算法：按步骤解决问题 | [ex1_1_tallest.c](ch01/ex1_1_tallest.c) | [input](ch01/input) |
| 2 | 얼마나 빠를까: 단계 세기와 빅오<br>有多快：数步骤与大 O 表示法 | [ex2_1_pairs.c](ch02/ex2_1_pairs.c) [ex2_2_parcel.c](ch02/ex2_2_parcel.c) [ex2_3_rounds.c](ch02/ex2_3_rounds.c) | [input](ch02/input) |
| 3 | 재귀: 자기를 다시 부르는 함수<br>递归：再次调用自己的函数 | [ex3_1_cups.c](ch03/ex3_1_cups.c) [ex3_2_power.c](ch03/ex3_2_power.c) [ex3_3_fib.c](ch03/ex3_3_fib.c) | [input](ch03/input) |
| 4 | 탐색: 순차 탐색과 이진 탐색<br>查找：顺序查找与折半查找 | [ex4_1_seq.c](ch04/ex4_1_seq.c) [ex4_2_binary.c](ch04/ex4_2_binary.c) [ex4_3_binrec.c](ch04/ex4_3_binrec.c) | [input](ch04/input) |
| 5 | 쉬운 정렬: 선택·버블·삽입<br>简单排序：选择、冒泡、插入 | [ex5_1_select.c](ch05/ex5_1_select.c) [ex5_2_bubble.c](ch05/ex5_2_bubble.c) [ex5_3_insert.c](ch05/ex5_3_insert.c) | [input](ch05/input) |
| 6 | 분할 정복 ①: 합병 정렬<br>分治法 ①：归并排序 | [ex6_1_merge.c](ch06/ex6_1_merge.c) [ex6_2_msort.c](ch06/ex6_2_msort.c) [ex6_3_shapes.c](ch06/ex6_3_shapes.c) | [input](ch06/input) |
| 7 | 분할 정복 ②: 퀵 정렬<br>分治法 ②：快速排序 | [ex7_1_split.c](ch07/ex7_1_split.c) [ex7_2_quick.c](ch07/ex7_2_quick.c) [ex7_3_cases.c](ch07/ex7_3_cases.c) | [input](ch07/input) |
| 8 | 탐욕 알고리즘<br>贪心算法 | [ex8_1_change.c](ch08/ex8_1_change.c) [ex8_2_room.c](ch08/ex8_2_room.c) [ex8_3_basket.c](ch08/ex8_3_basket.c) | [input](ch08/input) |
| 9 | 동적 계획법 ①: 기억하며 풀기<br>动态规划 ①：记下来再求 | [ex9_1_memo.c](ch09/ex9_1_memo.c) [ex9_2_stairs.c](ch09/ex9_2_stairs.c) [ex9_3_grid.c](ch09/ex9_3_grid.c) | [input](ch09/input) |
| 10 | 동적 계획법 ②: 표로 푸는 문제<br>动态规划 ②：用表来解的问题 | [ex10_1_coin.c](ch10/ex10_1_coin.c) [ex10_2_bag.c](ch10/ex10_2_bag.c) [ex10_3_word.c](ch10/ex10_3_word.c) | [input](ch10/input) |
| 11 | 그래프와 탐색: BFS와 DFS<br>图与搜索：BFS 与 DFS | [ex11_1_bfs.c](ch11/ex11_1_bfs.c) [ex11_2_dfs.c](ch11/ex11_2_dfs.c) [ex11_3_maze.c](ch11/ex11_3_maze.c) | [input](ch11/input) |
| 12 | 최단 경로와 최소 신장 트리<br>最短路径与最小生成树 | [ex12_1_dijkstra.c](ch12/ex12_1_dijkstra.c) [ex12_2_kruskal.c](ch12/ex12_2_kruskal.c) | [input](ch12/input) |
| 13 | 모두 해 보기와 어려운 문제<br>全部试一遍与难题 | [ex13_1_songs.c](ch13/ex13_1_songs.c) [ex13_2_queens.c](ch13/ex13_2_queens.c) [ex13_3_tour.c](ch13/ex13_3_tour.c) | [input](ch13/input) |

## 파일 하나만 받기 / 只下载一个文件

1. 위 표에서 파일 이름을 누른다. / 点击上表中的文件名。
2. 오른쪽 위의 「Download raw file」(아래 화살표)을 누른다. / 点击右上角的“Download raw file”（向下箭头）。

## 돌려 보기 / 编译和运行

```
gcc ex1_1_tallest.c
./a.out
```

Windows에서 MSYS2의 gcc를 쓰면 `./a.exe`로 실행한다. 설치 방법은 책의 부록 D에 있다.
在 Windows 上使用 MSYS2 的 gcc 时，用 `./a.exe` 运行。安装方法见本书附录 D。

## 연습문제 입력 파일 / 习题的输入文件

`ch05/input/C1_2.in`은 5장 연습문제 C1의 두 번째 입력이다. 내 프로그램에 이렇게 넣는다.
`ch05/input/C1_2.in` 是第 5 章习题 C1 的第 2 组输入。这样传给自己的程序：

```
./a.out < C1_2.in
```

일부 입력은 잘못된 입력이다. 그때 무엇을 찍어야 하는지는 책의 문제에 적혀 있다.
有些输入是错误的输入。遇到时应该输出什么，请看书中的题目。

연습문제의 풀이 코드는 여기에 올리지 않는다.
这里不提供习题的参考答案代码。
