#ifndef FUNCS_H
#define FUNCS_H

#define MATRIX_A_SIZE 17
#define MATRIX_B_ROWS MATRIX_A_SIZE
#define MATRIX_B_COLS 5

/**
 * @brief Створює двовимірний динамічний масив.
 * @param rows Кількість рядків матриці.
 * @param cols Кількість стовпців матриці.
 * @return Вказівник на створену матрицю або NULL, якщо пам'ять виділити не вдалося.
 */
int **create_matrix(int rows, int cols);

/**
 * @brief Звільняє пам'ять, виділену для двовимірної матриці.
 * @param matrix Матриця, пам'ять якої потрібно звільнити.
 * @param rows Кількість рядків матриці.
 */
void free_matrix(int **matrix, int rows);

/**
 * @brief Заповнює матрицю цілими числами, введеними користувачем.
 * @param matrix Матриця для заповнення.
 * @param rows Кількість рядків матриці.
 * @param cols Кількість стовпців матриці.
 * @param name Назва матриці для підказок під час введення.
 */
void fill_matrix_manual(int **matrix, int rows, int cols, const char *name);

/**
 * @brief Заповнює матрицю випадковими цілими числами від 0 до 9.
 * @param matrix Матриця для заповнення.
 * @param rows Кількість рядків матриці.
 * @param cols Кількість стовпців матриці.
 */
void fill_matrix_random(int **matrix, int rows, int cols);

/**
 * @brief Заповнює матрицю за формулою element[i][j] = i + j.
 * @param matrix Матриця для заповнення.
 * @param rows Кількість рядків матриці.
 * @param cols Кількість стовпців матриці.
 */
void fill_matrix_formula(int **matrix, int rows, int cols);

/**
 * @brief Виводить матрицю на екран.
 * @param matrix Матриця для виведення.
 * @param rows Кількість рядків матриці.
 * @param cols Кількість стовпців матриці.
 * @param name Назва матриці.
 */
void print_matrix(int **matrix, int rows, int cols, const char *name);

/**
 * @brief Знаходить максимальний елемент вище головної діагоналі (для непарного варіанта 17).
 * @param matrix Квадратна матриця.
 * @param size Порядок квадратної матриці.
 * @return Максимальний елемент серед елементів, для яких j > i.
 */
int find_max_above_diagonal(int **matrix, int size);

/**
 * @brief Знаходить мінімальний елемент вище головної діагоналі (для непарного варіанта 17).
 * @param matrix Квадратна матриця.
 * @param size Порядок квадратної матриці.
 * @return Мінімальний елемент серед елементів, для яких j > i.
 */
int find_min_above_diagonal(int **matrix, int size);

/**
 * @brief Створює транспоновану копію матриці.
 * @param matrix Початкова матриця.
 * @param rows Кількість рядків початкової матриці.
 * @param cols Кількість стовпців початкової матриці.
 * @return Нова матриця розміром cols x rows або NULL у разі помилки.
 */
int **transpose_matrix(int **matrix, int rows, int cols);

/**
 * @brief Обчислює добуток двох узгоджених матриць A і B.
 * @param A Перша матриця.
 * @param rowsA Кількість рядків матриці A.
 * @param colsA Кількість стовпців матриці A.
 * @param B Друга матриця.
 * @param rowsB Кількість рядків матриці B.
 * @param colsB Кількість стовпців матриці B.
 * @return Матриця добутку розміром rowsA x colsB або NULL, якщо розміри не узгоджені чи пам'ять не виділена.
 */
int **multiply_matrices(int **A, int rowsA, int colsA,
                        int **B, int rowsB, int colsB);

/**
 * @brief Сортує всі елементи квадратної матриці за зростанням.
 * @param matrix Матриця для сортування.
 * @param size Порядок квадратної матриці.
 */
void sort_matrix(int **matrix, int size);

/**
 * @brief Сортує за зростанням елементи одного рядка матриці.
 * @param matrix Матриця для сортування.
 * @param size Порядок квадратної матриці.
 * @param row Індекс рядка, який потрібно відсортувати (від 0 до size - 1).
 */
void sort_matrix_row(int **matrix, int size, int row);

/**
 * @brief Обчислює та виводить суми елементів кожного рядка матриці A.
 * @param A Квадратна матриця.
 * @param size Порядок матриці A.
 */
void print_row_sums(int **A, int size);

/**
 * @brief Обчислює та виводить суми елементів кожного стовпця матриці B.
 * @param B Прямокутна матриця.
 * @param rows Кількість рядків матриці B.
 * @param cols Кількість стовпців матриці B.
 */
void print_column_sums(int **B, int rows, int cols);

#endif
