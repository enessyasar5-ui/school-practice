#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define MAX_SIZE 12
#define HIDDEN_CELL '.'
#define MINE_CELL '*'

static void fill_board(int size, char board[MAX_SIZE][MAX_SIZE], char value) {
    for (int row = 0; row < size; row++) {
        for (int col = 0; col < size; col++) {
            board[row][col] = value;
        }
    }
}

static bool in_bounds(int size, int row, int col) {
    return row >= 0 && row < size && col >= 0 && col < size;
}

static int count_adjacent_mines(
    int size,
    char mines[MAX_SIZE][MAX_SIZE],
    int row,
    int col
) {
    int total = 0;

    for (int row_offset = -1; row_offset <= 1; row_offset++) {
        for (int col_offset = -1; col_offset <= 1; col_offset++) {
            if (row_offset == 0 && col_offset == 0) {
                continue;
            }

            int next_row = row + row_offset;
            int next_col = col + col_offset;
            if (in_bounds(size, next_row, next_col) && mines[next_row][next_col] == MINE_CELL) {
                total++;
            }
        }
    }

    return total;
}

static void print_board(
    int size,
    char visible[MAX_SIZE][MAX_SIZE],
    bool reveal_all,
    char mines[MAX_SIZE][MAX_SIZE]
) {
    printf("\n    ");
    for (int col = 0; col < size; col++) {
        printf("%2d ", col + 1);
    }
    printf("\n");

    for (int row = 0; row < size; row++) {
        printf("%2d |", row + 1);
        for (int col = 0; col < size; col++) {
            char value = visible[row][col];
            if (reveal_all && mines[row][col] == MINE_CELL) {
                value = MINE_CELL;
            }
            printf(" %c ", value);
        }
        printf("\n");
    }
}

static int choose_mine_count(int size) {
    int choice = 0;
    int total_cells = size * size;

    printf("\nDifficulty:\n");
    printf("1. Easy  (15%% mines)\n");
    printf("2. Medium (22%% mines)\n");
    printf("3. Hard  (30%% mines)\n");
    printf("Choice: ");
    scanf("%d", &choice);

    if (choice == 1) {
        return total_cells * 15 / 100;
    }
    if (choice == 2) {
        return total_cells * 22 / 100;
    }
    return total_cells * 30 / 100;
}

static void place_mines(
    int size,
    int mine_count,
    char mines[MAX_SIZE][MAX_SIZE],
    int safe_row,
    int safe_col
) {
    int placed = 0;

    while (placed < mine_count) {
        int row = rand() % size;
        int col = rand() % size;

        if ((row == safe_row && col == safe_col) || mines[row][col] == MINE_CELL) {
            continue;
        }

        mines[row][col] = MINE_CELL;
        placed++;
    }
}

static int reveal_cells(
    int size,
    char visible[MAX_SIZE][MAX_SIZE],
    char mines[MAX_SIZE][MAX_SIZE],
    bool revealed[MAX_SIZE][MAX_SIZE],
    int start_row,
    int start_col
) {
    int stack_rows[MAX_SIZE * MAX_SIZE];
    int stack_cols[MAX_SIZE * MAX_SIZE];
    int stack_size = 0;
    int newly_revealed = 0;

    stack_rows[stack_size] = start_row;
    stack_cols[stack_size] = start_col;
    stack_size++;

    while (stack_size > 0) {
        stack_size--;
        int row = stack_rows[stack_size];
        int col = stack_cols[stack_size];

        if (!in_bounds(size, row, col) || revealed[row][col] || mines[row][col] == MINE_CELL) {
            continue;
        }

        revealed[row][col] = true;
        newly_revealed++;

        int adjacent = count_adjacent_mines(size, mines, row, col);
        visible[row][col] = adjacent == 0 ? ' ' : (char)('0' + adjacent);

        if (adjacent != 0) {
            continue;
        }

        for (int row_offset = -1; row_offset <= 1; row_offset++) {
            for (int col_offset = -1; col_offset <= 1; col_offset++) {
                if (row_offset == 0 && col_offset == 0) {
                    continue;
                }
                int next_row = row + row_offset;
                int next_col = col + col_offset;
                if (in_bounds(size, next_row, next_col) && !revealed[next_row][next_col]) {
                    stack_rows[stack_size] = next_row;
                    stack_cols[stack_size] = next_col;
                    stack_size++;
                }
            }
        }
    }

    return newly_revealed;
}

int main(void) {
    int size = 0;
    int row = 0;
    int col = 0;
    int safe_cells = 0;
    int revealed_count = 0;
    int mine_count = 0;
    bool first_move = true;

    char mines[MAX_SIZE][MAX_SIZE];
    char visible[MAX_SIZE][MAX_SIZE];
    bool revealed[MAX_SIZE][MAX_SIZE] = { false };

    srand((unsigned int) time(NULL));

    printf("Minesweeper Console\n");
    printf("Board size (2-%d): ", MAX_SIZE);
    scanf("%d", &size);

    if (size < 2 || size > MAX_SIZE) {
        printf("Invalid board size.\n");
        return 1;
    }

    fill_board(size, mines, '0');
    fill_board(size, visible, HIDDEN_CELL);
    mine_count = choose_mine_count(size);
    safe_cells = (size * size) - mine_count;

    while (true) {
        print_board(size, visible, false, mines);
        printf("\nEnter row and column: ");
        scanf("%d %d", &row, &col);

        row--;
        col--;

        if (!in_bounds(size, row, col)) {
            printf("Cell is outside the board.\n");
            continue;
        }

        if (revealed[row][col]) {
            printf("Cell already revealed.\n");
            continue;
        }

        if (first_move) {
            place_mines(size, mine_count, mines, row, col);
            first_move = false;
        }

        if (mines[row][col] == MINE_CELL) {
            printf("\nYou hit a mine.\n");
            print_board(size, visible, true, mines);
            return 0;
        }

        revealed_count += reveal_cells(size, visible, mines, revealed, row, col);
        if (revealed_count >= safe_cells) {
            printf("\nYou cleared the board.\n");
            print_board(size, visible, true, mines);
            return 0;
        }
    }
}
