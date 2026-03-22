#include <stdio.h>
#include <stdbool.h>

#define N 9

// Sudoku (0 = celula goala)
int grid[9][9] = {
    {0, 0, 0, 0, 0, 0, 0, 0, 8},
    {1, 8, 0, 0, 0, 2, 3, 0, 0},
    {0, 6, 0, 0, 5, 7, 0, 0, 1},
    {0, 7, 0, 9, 6, 0, 0, 0, 0},
    {0, 9, 0, 7, 0, 4, 0, 1, 0},
    {0, 0, 0, 0, 8, 1, 0, 4, 0},
    {6, 0, 0, 2, 4, 0, 0, 8, 0},
    {0, 0, 4, 5, 0, 0, 0, 9, 3},
    {5, 0, 0, 0, 0, 0, 0, 0, 0}
};

// Functia 1: unassigned
// Verifica daca exista o celula fara valoare (== 0) si returneaza true daca a gasit una, si salveaza pozitia in row si col
bool unassigned(int grid[N][N], int *row, int *col)
{
    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < N; j++)
        {
            if (grid[i][j] == 0)
            {
                *row = i;
                *col = j;
                return true;
            }
        }
    }
    return false;
}

// Functia 2: is_safe
// Verifica daca numarul 'num' poate fi plasat in celula (row, col) fara a incalca regulile
bool is_safe(int grid[N][N], int row, int col, int num)
{
    // Verifica randul
    for (int j = 0; j < N; j++)
    {
        if (grid[row][j] == num)
        {
            return false;
        }
    }

    // Verifica coloana
    for (int i = 0; i < N; i++)
    {
        if (grid[i][col] == num)
        {
            return false;
        }
    }

    // Verifica subgrila de 3x3
    int startRow = row - (row % 3);
    int startCol = col - (col % 3);

    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            if (grid[startRow + i][startCol + j] == num)
            {
                return false;
            }
        }
    }

    return true;
}

// Functia 3: solve
bool solve(int grid[N][N])
{
    int row, col;

    if (!unassigned(grid, &row, &col))
    {
        return true;
    }

    // Incearca numerele de la 1 la 9
    for (int num = 1; num <= 9; num++)
    {
        // Verifica daca numarul poate fi plasat
        if (is_safe(grid, row, col, num))
        {
            grid[row][col] = num;

            if (solve(grid))
            {
                return true;
            }

            grid[row][col] = 0;
        }
    }

    return false;
}

void print_grid(int grid[N][N])
{
    printf("\n+-------+-------+-------+\n");
    for (int i = 0; i < N; i++)
    {
        printf("| ");
        for (int j = 0; j < N; j++)
        {
            printf("%d ", grid[i][j]);
            if ((j + 1) % 3 == 0)
                printf("| ");
        }
        printf("\n");
        if ((i + 1) % 3 == 0)
            printf("+-------+-------+-------+\n");
    }
}

int main()
{
    printf("Grila initiala:");
    print_grid(grid);

    if (solve(grid))
    {
        printf("\nSudoku rezolvat cu succes");
        print_grid(grid);
    }
    else
    {
        printf("\nNu exista solutie pentru aceasta grila!\n");
    }

    return 0;
}
