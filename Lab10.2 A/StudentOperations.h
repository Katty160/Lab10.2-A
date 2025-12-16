#pragma once
#include "StudentData.h"
#include <vector>

namespace StudentOperations {
    // Створення студента
    Student createStudent(int id, std::string last_name, unsigned int course,
        Speciality speciality, int phys, int math, int info);

    // 1️⃣ Фізичне впорядкування:
    // Курс (зростання) → Прізвище (алфавіт) → Спеціальність
    void physicalSort(std::vector<Student>& students);

    // 2️⃣ Індексне впорядкування за тим самим принципом
    std::vector<int> indexSort(const std::vector<Student>& students);

    // 3️⃣ Бінарний пошук за прізвищем, курсом і спеціальністю
    int binarySearch(const std::vector<Student>& students,
        const std::string& name, unsigned int course, Speciality spec);
}
