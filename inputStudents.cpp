#include <iostream>
#include "inputStudents.h"
void inputStudents(Student* arr, int n) {
    for (int i = 0; i < n; i++) {
        int prog = 0, numMeth = 0, pedag = 0; // третя оцінка

        cout << "\nСтудент #" << i + 1 << endl;
        cout << "Прізвище: "; cin >> arr[i].surname;
        cout << "Курс: "; cin >> arr[i].course;

        int sp;
        cout << "Спеціальність (0-CS,1-INF,2-MATH_ECON,3-PHYS_INF,4-LAB): ";
        cin >> sp;
        arr[i].specialty = static_cast<Specialty>(sp);

        cout << "Оцінка з фізики: "; cin >> arr[i].physics;
        cout << "Оцінка з математики: "; cin >> arr[i].math;

        // Вводимо третю оцінку залежно від спеціальності
        if (arr[i].specialty == CS) {
            cout << "Оцінка з програмування: "; cin >> arr[i].thirdGrade.programming;
            arr[i].avg = (arr[i].physics + arr[i].math + arr[i].thirdGrade.programming) / 3.0;
        }
        else if (arr[i].specialty == INF) {
            cout << "Оцінка з чисельних методів: "; cin >> arr[i].thirdGrade.numericalMethods;
            arr[i].avg = (arr[i].physics + arr[i].math + arr[i].thirdGrade.numericalMethods) / 3.0;
        }
        else {
            cout << "Оцінка з педагогіки: "; cin >> arr[i].thirdGrade.pedagogy;
            arr[i].avg = (arr[i].physics + arr[i].math + arr[i].thirdGrade.pedagogy) / 3.0;
        }
    }
}