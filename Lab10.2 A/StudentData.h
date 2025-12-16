#pragma once
#include <string>
#include <vector>

// Перелік спеціальностей
enum Speciality {
    INFORMATICS,
    MATHEMATICS,
    PHYSICS,
    ECONOMICS
};

// Структура даних про студента
struct Student {
    int id;                     // Порядковий номер
    std::string last_name;      // Прізвище
    unsigned int course;        // Курс
    Speciality speciality;      // Спеціальність
    int physics_grade;
    int math_grade;
    int info_grade;
};
