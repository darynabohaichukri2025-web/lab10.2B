#include "sortStudentsPhysically.h"
#include "compareStudents.h"

// Фізичне сортування
void sortStudentsPhysically(Student* arr, int n) {
    for (int i = 0; i < n - 1; i++)
        for (int j = 0; j < n - i - 1; j++)
            if (compareStudents(arr[j], arr[j + 1]))
                swap(arr[j], arr[j + 1]);
}