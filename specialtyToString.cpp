#include "specialtyToString.h"

string specialtyToString(Specialty sp) {
    switch (sp) {
    case CS: return "Комп'ютерні науки";
    case INF: return "Інформатика";
    case MATH_ECON: return "Математика та економіка";
    case PHYS_INF: return "Фізика та інформатика";
    case LAB: return "Трудове навчання";
    }
    return "";
}