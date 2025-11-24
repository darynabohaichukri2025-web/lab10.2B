#include "compareStudents.h"

// Порівняння студентів для сортування
bool compareStudents(const Student& a, const Student& b) {
    if (a.specialty != b.specialty) return a.specialty > b.specialty;
    if (a.avg != b.avg) return a.avg > b.avg;
    return a.surname > b.surname;
}