#include <iostream>
#include <iomanip>
#include <string>
#include <Windows.h>
#include "binarySearch.h"
#include "printIndexedStudents.h"
#include "sortStudentsPhysically.h"
#include "sortIndexArray.h"
#include "compareStudents.h"
#include "printStudents.h"
#include "inputStudents.h"
#include "specialtyToString.h"
#include "student.h"
#include "specialty.h"




using namespace std;


int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    int n;
    cout << "Кількість студентів: "; cin >> n;
    Student* students = new Student[n];
    inputStudents(students, n);
    int* indexArray = new int[n];

    int choice;
    do {
        cout << "\nМеню:\n1. Вивести масив\n2. Впорядкувати фізично\n3. Впорядкувати індексно\n4. Бінарний пошук\n0. Вихід\nВибір: ";
        cin >> choice;

        switch (choice) {
        case 1:
            printStudents(students, n);
            break;
        case 2:
            sortStudentsPhysically(students, n);
            cout << "\nМасив впорядковано фізично:\n";
            printStudents(students, n);
            break;
        case 3:
            sortIndexArray(students, indexArray, n);
            printIndexedStudents(students, indexArray, n);
            break;
        case 4: {
            string sname; int sp; double avg;
            cout << "Прізвище: "; cin >> sname;
            cout << "Спеціальність (0-CS,1-INF,2-MATH_ECON,3-PHYS_INF,4-LAB): "; cin >> sp;
            cout << "Середній бал: "; cin >> avg;
            sortIndexArray(students, indexArray, n);
            int idx = binarySearch(students, indexArray, n, sname, static_cast<Specialty>(sp), avg);
            if (idx != -1)
                printStudents(&students[idx], 1);
            else
                cout << "Не знайдено.\n";
            break;
        }
        case 0:
            cout << "Вихід з програми...\n";
            break;
        default:
            cout << "Невірний вибір\n";
        }
    } while (choice != 0);

    delete[] students;
    delete[] indexArray;
    return 0;
}
