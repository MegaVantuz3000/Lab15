#define _CRT_SECURE_NO_DEPRECATE
#include <stdio.h>
#include <locale.h>
#include <stdlib.h>
#include <time.h>

#define MAX 50

// задание 1
void fill_array(double a[MAX][MAX], int n, int m)
{
    int i, j;
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < m; j++)
        {
            a[i][j] = i + (double)rand() / RAND_MAX * (j + 1 - i);
        }
    }
}

void print_array(double a[MAX][MAX], int n, int m)
{
    int i, j;

    printf("     ");
    for (j = 0; j < m; j++)
    {
        printf("%8d", j);
    }
    printf("\n");

    for (i = 0; i < n; i++)
    {
        printf("строка %d:", i);
        for (j = 0; j < m; j++)
        {
            printf("%8.2f", a[i][j]);
        }
        printf("\n");
    }
}

double min_in_row(double a[MAX][MAX], int m, int row)
{
    int j;
    double min = a[row][0];
    for (j = 1; j < m; j++)
    {
        if (a[row][j] < min)
        {
            min = a[row][j];
        }
    }
    return min;
}

double max_in_col(double a[MAX][MAX], int n, int col)
{
    int i;
    double max = a[0][col];
    for (i = 1; i < n; i++)
    {
        if (a[i][col] > max)
        {
            max = a[i][col];
        }
    }
    return max;
}

int find_on_diagonal(double a[MAX][MAX], int n, int m, double value)
{
    int i;
    int min_nm = (n < m) ? n : m;
    for (i = 0; i < min_nm; i++)
    {
        if (a[i][i] == value)
        {
            return i;
        }
    }
    return -1;
}

// задание 2
void fill_int_array(int a[MAX][MAX], int n, int m)
{
    int i, j;
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < m; j++)
        {
            a[i][j] = -10 + rand() % 21;
        }
    }
}

void print_int_array(int a[MAX][MAX], int n, int m)
{
    int i, j;
    printf("     ");
    for (j = 0; j < m; j++)
    {
        printf("%5d", j);
    }
    printf("\n");

    for (i = 0; i < n; i++)
    {
        printf("стр%d: ", i);
        for (j = 0; j < m; j++)
        {
            printf("%5d", a[i][j]);
        }
        printf("\n");
    }
}

void transpose(int a[MAX][MAX], int b[MAX][MAX], int n)
{
    int i, j;
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            b[i][j] = a[j][i];
        }
    }
}

int sum_col_greater(int a[MAX][MAX], int n, int col, int value)
{
    int i, sum = 0;
    for (i = 0; i < n; i++)
    {
        if (a[i][col] > value)
        {
            sum += a[i][col];
        }
    }
    return sum;
}

int sum_row_not_greater(int a[MAX][MAX], int m, int row, int value)
{
    int j, sum = 0;
    for (j = 0; j < m; j++)
    {
        if (a[row][j] <= value)
        {
            sum += a[row][j];
        }
    }
    return sum;
}

int count_nonzero_row(int a[MAX][MAX], int m, int row)
{
    int j, count = 0;
    for (j = 0; j < m; j++)
    {
        if (a[row][j] != 0)
        {
            count++;
        }
    }
    return count;
}

int count_col_less(int a[MAX][MAX], int n, int col, int value)
{
    int i, count = 0;
    for (i = 0; i < n; i++)
    {
        if (a[i][col] < value)
        {
            count++;
        }
    }
    return count;
}

double avg_even_col(int a[MAX][MAX], int n, int col)
{
    int i, count = 0, sum = 0;
    for (i = 0; i < n; i++)
    {
        if (a[i][col] % 2 == 0)
        {
            sum += a[i][col];
            count++;
        }
    }
    if (count == 0) return 0;
    return (double)sum / count;
}

double avg_row_mult3(int a[MAX][MAX], int m, int row)
{
    int j, count = 0, sum = 0;
    for (j = 0; j < m; j++)
    {
        if (a[row][j] % 3 == 0)
        {
            sum += a[row][j];
            count++;
        }
    }
    if (count == 0) return 0;
    return (double)sum / count;
}

int sum_neg_row(int a[MAX][MAX], int m, int row)
{
    int j, sum = 0;
    for (j = 0; j < m; j++)
    {
        if (a[row][j] < 0)
        {
            sum += a[row][j];
        }
    }
    return sum;
}

int count_pairs_rows(int a[MAX][MAX], int n, int m)
{
    int i, j, count = 0;
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < m - 1; j++)
        {
            if (a[i][j] == a[i][j + 1])
            {
                count++;
            }
        }
    }
    return count;
}

int count_pairs_cols(int a[MAX][MAX], int n, int m)
{
    int i, j, count = 0;
    for (i = 0; i < n - 1; i++)
    {
        for (j = 0; j < m; j++)
        {
            if (a[i][j] == a[i + 1][j])
            {
                count++;
            }
        }
    }
    return count;
}

void find_max_coords(int a[MAX][MAX], int n, int m, int* max_i, int* max_j)
{
    int i, j;
    int max = a[0][0];
    *max_i = 0;
    *max_j = 0;

    for (i = 0; i < n; i++)
    {
        for (j = 0; j < m; j++)
        {
            if (a[i][j] >= max)
            {
                max = a[i][j];
                *max_i = i;
                *max_j = j;
            }
        }
    }
}

// задание 3
void fill_tickets(int tickets[MAX][MAX], int wagons, int seats)
{
    int i, j;
    for (i = 0; i < wagons; i++)
    {
        for (j = 0; j < seats; j++)
        {
            tickets[i][j] = rand() % 2;
        }
    }
}

int count_free_seats(int tickets[MAX][MAX], int seats, int wagon)
{
    int j, count = 0;
    for (j = 0; j < seats; j++)
    {
        if (tickets[wagon][j] == 0)
        {
            count++;
        }
    }
    return count;
}

int main()
{
    setlocale(LC_ALL, "rus");
    srand((unsigned)time(NULL));
    int n, m;
    int i, j;
    int row;
    double a[MAX][MAX];
    int col;
    double value;
    int b[MAX][MAX];
    int size = 7;
    int bt[MAX][MAX];
    int max_i, max_j;
    int tickets[MAX][MAX];
    int wagons = 18, seats = 36;
    int wagon_num;

    printf("Задание 1\n");
    printf("Введите количество строк: ");
    scanf("%d", &n);
    printf("Введите количество столбцов: ");
    scanf("%d", &m);

    if (n > MAX || m > MAX)
    {
        printf("Слишком большой размер!\n");
        return 1;
    }

    fill_array(a, n, m);

    printf("\nМассив (вариант 5: случайное вещественное от строки до столбца+1):\n");
    print_array(a, n, m);

    printf("\nЭлементы в указанных позициях:\n");
    printf("1) Правый верхний угол a[0][%d] = %.2f\n", m - 1, a[0][m - 1]);
    printf("2) Левый нижний угол a[%d][0] = %.2f\n", n - 1, a[n - 1][0]);
    printf("3) Правый нижний угол a[%d][%d] = %.2f\n", n - 1, m - 1, a[n - 1][m - 1]);
    printf("4) Левый верхний угол a[0][0] = %.2f\n", a[0][0]);
    printf("5) Во второй строке (элемент 0): a[1][0] = %.2f\n", a[1][0]);
    printf("6) В предпоследнем столбце (элемент 0): a[0][%d] = %.2f\n", m - 2, a[0][m - 2]);

    printf("\nВведите номер строки для поиска минимума: ");
    scanf("%d", &row);
    if (row >= 0 && row < n)
    {
        printf("Минимальный элемент в строке %d: %.2f\n", row, min_in_row(a, m, row));
    }
    else
    {
        printf("Неверный номер строки!\n");
    }

    printf("Введите номер столбца для поиска максимума: ");
    scanf("%d", &col);
    if (col >= 0 && col < m)
    {
        printf("Максимальный элемент в столбце %d: %.2f\n", col, max_in_col(a, n, col));
    }
    else
    {
        printf("Неверный номер столбца!\n");
    }

    printf("Введите значение для поиска на диагонали: ");
    scanf("%lf", &value);
    int diag_idx = find_on_diagonal(a, n, m, value);
    if (diag_idx != -1)
    {
        printf("Значение %.2f найдено на диагонали по индексу [%d][%d]\n", value, diag_idx, diag_idx);
    }
    else
    {
        printf("Значение %.2f не найдено на диагонали\n", value);
    }

    printf("\n\nЗадание 2\n");
    fill_int_array(b, size, size);
    printf("\nИсходный массив 7x7 (числа от -10 до 10):\n");
    print_int_array(b, size, size);

    transpose(b, bt, size);
    printf("\nТранспонированный массив:\n");
    print_int_array(bt, size, size);

    printf("\n--- Вычисления ---\n");
    printf("1. Сумма элементов 2-го столбца, больших 10: %d\n",
        sum_col_greater(b, size, 1, 10));
    printf("2. Сумма элементов 3-й строки, не превышающих 25: %d\n",
        sum_row_not_greater(b, size, 2, 25));
    printf("3. Количество ненулевых элементов 1-й строки: %d\n",
        count_nonzero_row(b, size, 0));
    printf("4. Количество элементов 2-го столбца, меньших -5: %d\n",
        count_col_less(b, size, 1, -5));
    printf("5. Среднее арифметическое чётных элементов 3-го столбца: %.2f\n",
        avg_even_col(b, size, 2));
    printf("6. Среднее арифметическое элементов 4-й строки, кратных 3: %.2f\n",
        avg_row_mult3(b, size, 3));
    printf("7. Сумма отрицательных элементов 5-й строки: %d\n",
        sum_neg_row(b, size, 4));
    printf("\n--- Пары одинаковых соседних элементов ---\n");
    printf("Только в строках: %d пар\n", count_pairs_rows(b, size, size));
    printf("Только в столбцах: %d пар\n", count_pairs_cols(b, size, size));

    find_max_coords(b, size, size, &max_i, &max_j);
    printf("\nМаксимальный элемент: b[%d][%d] = %d\n", max_i, max_j, b[max_i][max_j]);

    printf("\n\nЗадание 3\n");
    printf("Поезд: 18 вагонов, в каждом 36 мест.\n");

    fill_tickets(tickets, wagons, seats);
    printf("\nМассив билетов (0 - свободно, 1 - продано):\n");
    printf("     ");
    for (j = 0; j < seats; j++)
    {
        printf("%2d", j % 10);
    }
    printf("\n");
    for (i = 0; i < wagons; i++)
    {
        printf("ваг%2d: ", i);
        for (j = 0; j < seats; j++)
        {
            printf("%2d", tickets[i][j]);
        }
        printf("\n");
    }

    printf("\nВведите номер вагона (0-%d): ", wagons - 1);
    scanf("%d", &wagon_num);

    if (wagon_num >= 0 && wagon_num < wagons)
    {
        int free = count_free_seats(tickets, seats, wagon_num);
        printf("В вагоне %d свободных мест: %d из %d\n", wagon_num, free, seats);
    }
    else
    {
        printf("Неверный номер вагона!\n");
    }

    return 0;
}