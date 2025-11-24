#pragma once
#include <string>
#include "specialty.h"
using namespace std;

struct Student {
    string surname;
    int course;
    Specialty specialty;
    int physics;
    int math;
    union {
        int programming;
        int numericalMethods;
        int pedagogy;
    } thirdGrade;
    double avg; // середній бал (три оцінки)
};