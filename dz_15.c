#include <stdio.h>
#include <locale.h>

int dz();

int main() {

    setlocale(LC_ALL, "RUS");

    dz();

    return 0;
}

int dz() {
    int students[10][5];
    int five_course = 0;

    for (int i = 0; i < 10; i++) {
        for (int j = 0; j < 5; j++) {
            students[i][j] = rand() % 16 + 15;
        }
    }

    printf("Курсы:     1    2    3    4    5\n");
    for (int i = 0; i < 10; i++) {
        printf("Группа %2d:", i + 1);
        for (int j = 0; j < 5; j++) {
            printf("%4d ", students[i][j]);
        }
        printf("\n");
    }

    for (int i = 0; i < 10; i++) {
        five_course += students[i][4];
    }

    printf("\nОбщее число студентов на пятом курсе: %d\n", five_course);

    return 0;
}