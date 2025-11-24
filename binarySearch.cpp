#include "binarySearch.h"

// Бінарний пошук
int binarySearch(Student* arr, int* index, int n, string surname, Specialty sp, double avg) {
    int left = 0, right = n - 1;
    while (left <= right) {
        int mid = (left + right) / 2;
        Student& s = arr[index[mid]];

        if (s.specialty < sp || (s.specialty == sp && s.avg < avg) ||
            (s.specialty == sp && s.avg == avg && s.surname < surname))
            left = mid + 1;
        else if (s.specialty > sp || (s.specialty == sp && s.avg > avg) ||
            (s.specialty == sp && s.avg == avg && s.surname > surname))
            right = mid - 1;
        else
            return index[mid];
    }
    return -1;
}