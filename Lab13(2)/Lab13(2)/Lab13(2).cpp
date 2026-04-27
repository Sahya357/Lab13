#include <stdio.h>
#include <locale.h>

long long Comb(int n, int k) {
    if (k < 0 || k > n) return 0;
    if (k == 0 || k == n)
        return 1;
    return Comb(n - 1, k - 1) + Comb(n - 1, k);
}

int main() {
    setlocale(LC_ALL, "Ukrainian");
    int correct = 1;

    while (correct) {
        int choice = 1;
        printf("Бажаєте увести свої дані? (1 - так, 0 - ні): ");
        scanf_s("%d", &choice);

        switch (choice) {
        case 0: { 
            long long total = Comb(25, 5);
            long long forbidden = Comb(22, 2);
            long long result = total - forbidden;

			printf("\nЗагальна кількість способів вибрати 5 студентів з 25: %lld\n", total);
			printf("Кількість способів, де заборонені студенти разом: %lld\n", forbidden);

            printf("Кількість можливих складів групи: %lld\n", result);
            break;
        }
        case 1: { 
            int corS = 1, corT = 1, corF = 1;
            int groupSize, totalStudents, forbiddenStudents;

          
            while (corS) {
                printf("Введіть кількість студентів у групі: ");
                scanf_s("%d", &groupSize);
                if (groupSize > 0) corS = 0;
                else printf("Невірна кількість. Спробуйте ще раз.\n");
            }

           
            while (corT) {
                printf("Введіть загальну кількість студентів: ");
                scanf_s("%d", &totalStudents);
                if (totalStudents >= groupSize) corT = 0;
                else printf("Загальна кількість не може бути меншою за розмір групи.\n");
            }

         
            while (corF) {
                printf("Введіть кількість студентів, які не можуть бути разом: ");
                scanf_s("%d", &forbiddenStudents);
              
                if (forbiddenStudents <= groupSize && forbiddenStudents <= totalStudents) corF = 0;
                else printf("Невірна кількість. Спробуйте ще раз.\n");
            }

            long long total = Comb(totalStudents, groupSize);
        
            long long forbidden = Comb(totalStudents - forbiddenStudents, groupSize - forbiddenStudents);

            long long result = total - forbidden;

            printf("\nЗагальна кількість способів вибрати %d студентів з %d: %lld\n", groupSize, totalStudents, total);
            printf("Кількість способів, де заборонені студенти разом: %lld\n", forbidden);
            printf("Кількість можливих складів групи: %lld\n", result);
            break;
        }
        default:
            printf("Невірний вибір.\n");
        }

        printf("\nБажаєте повторити? (1 - так, 0 - ні): ");
        scanf_s("%d", &correct);
    }
   
}