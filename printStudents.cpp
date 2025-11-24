#include <iostream>
#include <iomanip>
#include "specialtyToString.h"
#include "printStudents.h"
void printStudents(Student* arr, int n) {
    cout << "\nТаблиця студентів:\n";
    cout << "+-----+---------------+-------+-------------------------+--------+--------+--------+--------+--------+---------+\n";
    cout << "| №   | Прізвище      | Курс  | Спеціальність           | Фізика | Матем. | Прогр. | Числ.  | Педаг. | Сер. бал|\n";
    cout << "+-----+---------------+-------+-------------------------+--------+--------+--------+--------+--------+---------+\n";

    for (int i = 0; i < n; i++) {
        int prog = 0, numMeth = 0, pedag = 0; // Визначаємо, яка третя оцінка заповнена
        cout << "| " << setw(3) << i + 1
            << " | " << setw(13) << arr[i].surname
            << " | " << setw(5) << arr[i].course
            << " | " << setw(23) << specialtyToString(arr[i].specialty)
            << " | " << setw(6) << arr[i].physics
            << " | " << setw(6) << arr[i].math;

        // Третя оцінка тільки в одній колонці
        if (arr[i].specialty == CS) {
            cout << " | " << setw(6) << arr[i].thirdGrade.programming
                << " | " << setw(6) << " "
                << " | " << setw(6) << " ";
        }
        else if (arr[i].specialty == INF) {
            cout << " | " << setw(6) << " "
                << " | " << setw(6) << arr[i].thirdGrade.numericalMethods
                << " | " << setw(6) << " ";
        }
        else {
            cout << " | " << setw(6) << " "
                << " | " << setw(6) << " "
                << " | " << setw(6) << arr[i].thirdGrade.pedagogy;
        }
        cout << " | " << setw(7) << fixed << setprecision(2) << arr[i].avg
            << " |\n";
        cout << "+-----+---------------+-------+-------------------------+--------+--------+--------+--------+--------+---------+\n";

    }
}