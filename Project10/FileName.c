
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>
#include <locale.h>
#include <windows.h>

// Задание 1
double f1(double x) {
    return x * x;
}

double f2(double x) {
    return x + 1;
}

void Task1() {
    double x, a, b;
    int n;

    printf("\nЗадание 1\n");
    printf("Введите x: ");
    scanf("%lf", &x);

    a = f1(x);
    b = f2(x);

    do {
        printf("\n1 - Первая функция");
        printf("\n2 - Вторая функция");
        printf("\n3 - Произведение");
        printf("\n4 - Разность квадратов");
        printf("\n5 - Удвоенная сумма");
        printf("\n0 - Назад\n");
        scanf("%d", &n);

        switch (n) {
        case 1: printf("f1 = %lf\n", a); break;
        case 2: printf("f2 = %lf\n", b); break;
        case 3: printf("Результат = %lf\n", a * b); break;
        case 4: printf("Результат = %lf\n", a * a - b * b); break;
        case 5: printf("Результат = %lf\n", 2 * (a + b)); break;
        }
    } while (n != 0);
}

// Задание 2
double SinN(double x, int n) {
    double sum = 0;
    double a = x;

    x = remainder(x, 2 * 3.141592653589793);
    a = x;

    for (int i = 0; i < n; i++) {
        sum += a;
        a = -a * x * x / ((2 * i + 2) * (2 * i + 3));
    }

    return sum;
}

double SinEps(double x, double eps) {
    double sum = 0;
    double a;

    x = remainder(x, 2 * 3.141592653589793);
    a = x;

    for (int i = 0; i < 1000; i++) {
        if (fabs(a) < eps)
            break;

        sum += a;
        a = -a * x * x / ((2 * i + 2) * (2 * i + 3));
    }

    return sum;
}

void Task2() {
    double x, eps;
    int n;

    printf("\nЗадание 2\n");
    printf("Введите x в радианах: ");
    scanf("%lf", &x);

    printf("Введите N: ");
    scanf("%d", &n);

    printf("Введите точность: ");
    scanf("%lf", &eps);

    if (n < 1 || n > 1000 || eps <= 0) {
        printf("Неверные данные\n");
        return;
    }

    printf("\nСтандартный sin = %.8lf", sin(x));
    printf("\nРяд из N членов = %.8lf", SinN(x, n));
    printf("\nРяд с точностью = %.8lf\n", SinEps(x, eps));
}

// Задание 3
int Figure(int i, int j, int s1, int s2, int s3) {
    int a = (i < s1 && j < s1);
    int b = (i >= s2 && i < s2 + s3 &&
        j >= s2 && j < s2 + s3);

    int c = (i >= s1 - s2 && i < s1 &&
        j >= s1 - s2 && j < s1);

    return (a || b) && !c;
}

void DZ(char symbol, int s1, int s2, int s3) {
    int size = s1 + s3 - s2;

    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            if (Figure(i, j, s1, s2, s3))
                printf("%c ", symbol);
            else
                printf("  ");
        }
        printf("\n");
    }
}

int Area(int s1, int s2, int s3) {
    int size = s1 + s3 - s2;
    int s = 0;

    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            if (Figure(i, j, s1, s2, s3))
                s++;
        }
    }

    return s;
}

void Task3() {
    int s1, s2, s3, n;
    char symbol;

    printf("\nЗадание 3. Два квадрата\n");
    printf("Введите s1: ");
    scanf("%d", &s1);
    printf("Введите s2: ");
    scanf("%d", &s2);
    printf("Введите s3: ");
    scanf("%d", &s3);

    if (s1 <= 1 || s2 <= 0 || s2 >= s1 ||
        s3 <= s1 - s2 || s1 + s3 - s2 > 60) {
        printf("Неверные размеры\n");
        return;
    }

    do {
        printf("\n1 - Найти площадь");
        printf("\n2 - Определение фигуры");
        printf("\n3 - Нарисовать фигуру");
        printf("\n0 - Назад\n");
        scanf("%d", &n);

        switch (n) {
        case 1:
            printf("Площадь = %d\n", Area(s1, s2, s3));
            break;

        case 2:
            printf("Два квадрата со смещением ");
            printf("и пустой центральной частью.\n");
            break;

        case 3:
            printf("Введите символ: ");
            scanf(" %c", &symbol);
            DZ(symbol, s1, s2, s3);
            break;
        }
    } while (n != 0);
}
int main() {
    int n;

    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);
    setlocale(LC_ALL, "RU");

    do {
        printf("\nПрактическая работа №10");
        printf("\n1 - Задание 1");
        printf("\n2 - Задание 2");
        printf("\n3 - Задание 3");
        printf("\n0 - Выход\n");
        printf("Выберите пункт: ");

        if (scanf("%d", &n) != 1)
            return 1;

        switch (n) {
        case 1: Task1(); break;
        case 2: Task2(); break;
        case 3: Task3(); break;
        case 0: printf("Выход\n"); break;
        default: printf("Нет такого пункта\n");
        }

    } while (n != 0);

    return 0;
}
