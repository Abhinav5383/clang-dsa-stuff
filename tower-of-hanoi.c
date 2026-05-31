#include <stdio.h>

typedef struct {
    int idx;
    int *list;
} moves_t;

void make_move(int start, int end, moves_t *moves) {
    moves->list[moves->idx++] = start;
    moves->list[moves->idx++] = end;
}

void tower_of_hanoi(int n, int start, int end, moves_t *moves) {
    if (n == 1) {
        make_move(start, end, moves);
        return;
    }

    int other = 6 - (start + end);
    tower_of_hanoi(n - 1, start, other, moves);
    make_move(start, end, moves);
    tower_of_hanoi(n - 1, other, end, moves);
}

void print_tower(int *tower, int max, int counter) {
    int index;
    for (int r = 0; r < max; r++) {
        for (int c = 0; c < 3; c++) {
            index = r * 3 + c;
            int item = *(tower + index);
            if (item != 0)
                printf(" %d ", item);
            else
                printf(" | ");
        }
        printf("\n");
    }
    printf("\n");
}

void visualize_solution(int n, int start, moves_t *moves) {
    int printCounter = 0;
    int tower[n][3];

    for (int r = 0; r < n; r++) {
        for (int c = 0; c < 3; c++) {
            tower[r][c] = (c == start - 1) ? r + 1 : 0;
        }
    }

    print_tower((int *)tower, n, printCounter++);

    int from;
    int to;
    for (int i = 0; i < moves->idx; i += 2) {
        from = moves->list[i];
        to = moves->list[i + 1];

        int selected;
        for (int r = 0; r < n; r++) {
            selected = tower[r][from - 1];
            if (selected != 0) {
                tower[r][from - 1] = 0;
                break;
            }
        }

        for (int r = 0; r < n; r++) {
            int curr = tower[r][to - 1];
            int next = r + 1 >= n ? -1 : tower[r + 1][to - 1];

            if (next != 0) {
                tower[r][to - 1] = selected;
                break;
            }
        }

        print_tower((int *)tower, n, printCounter++);
    }
}

int main() {
    int moves_list[100];

    moves_t moves = {.idx = 0, .list = moves_list};
    tower_of_hanoi(4, 1, 3, &moves);

    visualize_solution(4, 1, &moves);
}
