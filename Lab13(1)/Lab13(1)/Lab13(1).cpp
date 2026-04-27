#include <stdio.h>
#include <locale.h>

float geo(int a1, float q, int n) {
    if (n == 1) {
        return a1;
    }
    return geo(a1, q, n - 1) * q;
}

int main() {
	setlocale(LC_ALL, "Ukrainian");
    

    int cor = 1;
    while (cor == 1) {
        int a1, n;
        double q;

        printf("Введіть перший член прогресії (a1): ");
        scanf_s("%d", &a1);

        printf("Введіть знаменник прогресії (q): ");
        scanf_s("%lf", &q);

        printf("Введіть номер члена (n): ");
        scanf_s("%d", &n);

        int corN = 1;
        while (corN == 1) {
            if (n <= 0) {
                printf("n має бути більше 0. Введіть ще раз: ");
                scanf_s("%d", &n);
            }
            else {
                corN = 0;
            }
        }


        float result = geo(a1, q, n);
        printf("\nРезультат: ");
        printf("\na_%d = %.1f\n", n, result);
        printf("\n\nБажаєте повторити? (1 - так, 0 - нi): ");
        scanf_s("%d", &cor);
    }
}