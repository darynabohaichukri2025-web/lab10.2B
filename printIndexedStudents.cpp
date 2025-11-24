#include "printIndexedStudents.h"
#include <iostream>
#include <iomanip>
#include "specialtyToString.h"

void printIndexedStudents(Student* arr, int* index, int n) {
    cout << "\nІндексована таблиця:\n";
    cout << "+-----+---------------+-------+-------------------------+--------+--------+--------+--------+--------+---------+\n";
    cout << "| №   | Прізвище      | Курс  | Спеціальність           | Фізика | Матем. | Прогр. | Числ.  | Педаг. | Сер. бал|\n";
    cout << "+-----+---------------+-------+-------------------------+--------+--------+--------+--------+--------+---------+\n";

    for (int i = 0; i < n; i++) {
        int idx = index[i];
        cout << "| " << setw(3) << i + 1
            << " | " << setw(13) << arr[idx].surname
            << " | " << setw(5) << arr[idx].course
            << " | " << setw(23) << specialtyToString(arr[idx].specialty)
            << " | " << setw(6) << arr[idx].physics
            << " | " << setw(6) << arr[idx].math;

        if (arr[idx].specialty == CS) {
            cout << " | " << setw(6) << arr[idx].thirdGrade.programming
                << " | " << setw(6) << " "
                << " | " << setw(6) << " ";
        }
        else if (arr[idx].specialty == INF) {
            cout << " | " << setw(6) << " "
                << " | " << setw(6) << arr[idx].thirdGrade.numericalMethods
                << " | " << setw(6) << " ";
        }
        else {
            cout << " | " << setw(6) << " "
                << " | " << setw(6) << " "
                << " | " << setw(6) << arr[idx].thirdGrade.pedagogy;
        }
        cout << " | " << setw(7) << fixed << setprecision(2) << arr[i].avg
            << " |\n";
        cout << "+-----+---------------+-------+-------------------------+--------+--------+--------+--------+--------+---------+\n";

    }
}