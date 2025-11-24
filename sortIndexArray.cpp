#include "sortIndexArray.h"
#include "compareStudents.h"

// Індексне сортування
void sortIndexArray(Student* arr, int* index, int n) {
    for (int i = 0; i < n; i++) index[i] = i;
    for (int i = 0; i < n - 1; i++)
        for (int j = 0; j < n - i - 1; j++)
            if (compareStudents(arr[index[j]], arr[index[j + 1]]))
                swap(index[j], index[j + 1]);
}