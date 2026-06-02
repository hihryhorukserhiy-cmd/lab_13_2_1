#include <stdio.h>
#include <conio.h>

// Вимикаємо попередження  (для getch/_getch) на рівні компілятора MSVC
#pragma warning(disable : 4996) 

// --- НАЛАШТУВАННЯ КЕРУЮЧОЇ КОНСТАНТИ ДЛЯ ПРЕПРОЦЕСОРА ---
#define Z_CONST 2  

// --- МАКРОСИ ДЛЯ ОБЧИСЛЕНЬ ТА ВИВЕДЕННЯ ---
#define ABS(x) ((x) < 0 ? -(x) : (x))
#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) > (b) ? (a) : (b))
#define SQR(x) ((x) * (x))
#define CUBE(x) ((x) * (x) * (x))

#define PRINT_CONTROL(var) printf("Control output: %s = %.2f\n", #var, (double)(var))

#define PRINTR(w) puts("rezult :"); \
                  printf(#w " = %f\n", (float)(w))

int main()
{
    puts("Lab 13.2.1 Using macros and preprocessing directive");
    puts("Variant 13. Part 1.\n");

    double x, y;
    double w;
    char ch;

    double z = Z_CONST;

    do
    {
        puts("Input variables x and y:");

        // Додаємо (void), щоб аналізатор коду Visual Studio не сварився на ігнорування 
        // значення, що повертає scanf (це повністю прибирає попередження C6031)
        printf("x = "); (void)scanf("%lf", &x);
        printf("y = "); (void)scanf("%lf", &y);

        printf("\n");
        PRINT_CONTROL(x);
        PRINT_CONTROL(y);
        PRINT_CONTROL(z);

        // --- ДИРЕКТИВИ УМОВНОЇ КОМПІЛЯЦІЇ ПРЕПРОЦЕСОРА ---
#if (Z_CONST > 1 && Z_CONST < 3)
        puts("\n[INFO] Preprocessor activated BRANCH 1 (1 < z < 3)");

        double sum_abs = ABS(x) + ABS(y) + ABS(z);
        double x_cube = CUBE(x);

        w = MIN(sum_abs, x_cube);
        PRINTR(w);

#elif (Z_CONST > 3)
        puts("\n[INFO] Preprocessor activated BRANCH 2 (z > 3)");

        double linear_expr = 2 * x + y;
        double quadratic_expr = SQR(2 * y - z);

        w = MAX(linear_expr, quadratic_expr);
        PRINTR(w);

#else
#error "The specified Z_CONST value is out of range for all branches!"
#endif 

        puts("\nRepeat?  y / n");
        ch = _getch();
        printf("\n-----------------------------------------\n");
    } while (ch == 'y' || ch == 'Y');

    return 0;
}