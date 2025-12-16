#include "StudentOperations.h"
#include <algorithm>

namespace StudentOperations {

    Student createStudent(int id, std::string last_name, unsigned int course,
        Speciality speciality, int phys, int math, int info) {
        return { id, last_name, course, speciality, phys, math, info };
    }

    // Порівняння: курс → прізвище → спеціальність
    bool compareStudents(const Student& a, const Student& b) {
        if (a.course != b.course)
            return a.course < b.course;
        if (a.last_name != b.last_name)
            return a.last_name < b.last_name;
        return a.speciality < b.speciality;
    }

    void physicalSort(std::vector<Student>& students) {
        std::sort(students.begin(), students.end(), compareStudents);
    }

    std::vector<int> indexSort(const std::vector<Student>& students) {
        std::vector<int> idx(students.size());
        for (size_t i = 0; i < students.size(); i++) idx[i] = i;

        std::sort(idx.begin(), idx.end(), [&](int i, int j) {
            return compareStudents(students[i], students[j]);
            });

        return idx;
    }

    int binarySearch(const std::vector<Student>& students,
        const std::string& name, unsigned int course, Speciality spec) {
        int left = 0, right = students.size() - 1;

        while (left <= right) {
            int mid = (left + right) / 2;
            const Student& s = students[mid];

            if (s.course == course && s.last_name == name && s.speciality == spec)
                return mid;

            if ((s.course < course) ||
                (s.course == course && s.last_name < name) ||
                (s.course == course && s.last_name == name && s.speciality < spec))
                left = mid + 1;
            else
                right = mid - 1;
        }

        return -1;
    }
}
