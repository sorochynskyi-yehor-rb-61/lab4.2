#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "funcs.h"

/*
Математичний рівень:
Організація роботи з двома матрицями:
A розміром 17 x 17 та B розміром 17 x 5.

Алгоритмічний рівень:
1. Створити динамічні матриці A та B.
2. Обрати спосіб заповнення кожної матриці.
3. Вивести початкові матриці.
4. Надати користувачу меню математичних операцій.
5. Після кожної операції повертатися до меню.
6. Після завершення роботи звільнити пам'ять матриць.

Програмний рівень:
Головна функція main() використовує подвійні вказівники int **
для збереження адрес динамічних матриць. Для керування програмою
застосовуються switch, while, if, scanf() та printf().
*/

/* Допоміжна функція для безпечного введення пунктів меню. */
int read_choice(const char *message, int min_value, int max_value)
{
    int value;
    int ch;

    while (1)
    {
        printf("%s", message);

        if (scanf("%d", &value) == 1)
        {
            while ((ch = getchar()) != '\n' && ch != EOF)
            {
                /* очищення залишку рядка */
            }

            if (value >= min_value && value <= max_value)
            {
                return value;
            }
        }
        else
        {
            while ((ch = getchar()) != '\n' && ch != EOF)
            {
                /* очищення некоректного введення */
            }
        }

        printf("Invalid input. Enter a number from %d to %d.\n",
               min_value, max_value);
    }
}

/* Вибір способу заповнення матриці. */
void fill_matrix_by_choice(int **matrix, int rows, int cols,
                           const char *name)
{
    int choice;

    printf("\nChoose filling method for matrix %s:\n", name);
    printf("1 - Enter elements manually\n");
    printf("2 - Random numbers (0...9)\n");
    printf("3 - Formula: element[i][j] = i + j\n");

    choice = read_choice("Your choice: ", 1, 3);

    switch (choice)
    {
        case 1:
            fill_matrix_manual(matrix, rows, cols, name);
            break;
        case 2:
            fill_matrix_random(matrix, rows, cols);
            break;
        case 3:
            fill_matrix_formula(matrix, rows, cols);
            break;
    }
}

int main(void)
{
    int **A;
    int **B;
    int **result;
    int choice;
    int row;

    int max_value;
    int min_value;

    srand((unsigned int)time(NULL));

    printf("LABORATORY WORK 4.2 - DYNAMIC TWO-DIMENSIONAL ARRAYS\n");
    printf("Variant: 17\n");
    printf("Matrix A: %d x %d\n", MATRIX_A_SIZE, MATRIX_A_SIZE);
    printf("Matrix B: %d x %d\n", MATRIX_B_ROWS, MATRIX_B_COLS);

    A = create_matrix(MATRIX_A_SIZE, MATRIX_A_SIZE);
    B = create_matrix(MATRIX_B_ROWS, MATRIX_B_COLS);

    if (A == NULL || B == NULL)
    {
        printf("Error: memory allocation failed.\n");
        free_matrix(A, MATRIX_A_SIZE);
        free_matrix(B, MATRIX_B_ROWS);
        return 1;
    }

    fill_matrix_by_choice(A, MATRIX_A_SIZE, MATRIX_A_SIZE, "A");
    fill_matrix_by_choice(B, MATRIX_B_ROWS, MATRIX_B_COLS, "B");

    print_matrix(A, MATRIX_A_SIZE, MATRIX_A_SIZE, "A");
    print_matrix(B, MATRIX_B_ROWS, MATRIX_B_COLS, "B");

    do
    {
        printf("\n================ MAIN MENU ================\n");
        printf("1 - Show matrices A and B\n");
        printf("2 - Find maximum and minimum above main diagonal in A\n");
        printf("3 - Transpose matrix B\n");
        printf("4 - Multiply matrices A * B\n");
        printf("5 - Sort all elements of matrix A\n");
        printf("6 - Sort one selected row of matrix A\n");
        printf("7 - Calculate row sums of A and column sums of B\n");
        printf("0 - Exit\n");

        choice = read_choice("Your choice: ", 0, 7);

        switch (choice)
        {
            case 1:
                print_matrix(A, MATRIX_A_SIZE, MATRIX_A_SIZE, "A");
                print_matrix(B, MATRIX_B_ROWS, MATRIX_B_COLS, "B");
                break;

            case 2:
                max_value = find_max_above_diagonal(A, MATRIX_A_SIZE);
                min_value = find_min_above_diagonal(A, MATRIX_A_SIZE);

                printf("\nMaximum above the main diagonal: %d\n", max_value);
                printf("Minimum above the main diagonal: %d\n", min_value);
                break;

            case 3:
                result = transpose_matrix(B, MATRIX_B_ROWS, MATRIX_B_COLS);

                if (result == NULL)
                {
                    printf("Error: cannot create transposed matrix.\n");
                }
                else
                {
                    print_matrix(result, MATRIX_B_COLS, MATRIX_B_ROWS, "B transposed");
                    free_matrix(result, MATRIX_B_COLS);
                }
                break;

            case 4:
                result = multiply_matrices(A, MATRIX_A_SIZE, MATRIX_A_SIZE,
                                           B, MATRIX_B_ROWS, MATRIX_B_COLS);

                if (result == NULL)
                {
                    printf("Error: matrix multiplication is not possible.\n");
                }
                else
                {
                    print_matrix(result, MATRIX_A_SIZE, MATRIX_B_COLS, "A * B");
                    free_matrix(result, MATRIX_A_SIZE);
                }
                break;

            case 5:
                sort_matrix(A, MATRIX_A_SIZE);
                printf("\nAll elements of matrix A were sorted.\n");
                print_matrix(A, MATRIX_A_SIZE, MATRIX_A_SIZE, "A sorted");
                break;

            case 6:
                row = read_choice("Enter row number (1...17): ", 1, MATRIX_A_SIZE);
                sort_matrix_row(A, MATRIX_A_SIZE, row - 1);
                printf("\nRow %d was sorted.\n", row);
                print_matrix(A, MATRIX_A_SIZE, MATRIX_A_SIZE, "A");
                break;

            case 7:
                print_row_sums(A, MATRIX_A_SIZE);
                print_column_sums(B, MATRIX_B_ROWS, MATRIX_B_COLS);
                break;

            case 0:
                printf("Program finished.\n");
                break;
        }

    } while (choice != 0);

    free_matrix(A, MATRIX_A_SIZE);
    free_matrix(B, MATRIX_B_ROWS);

    return 0;
}
