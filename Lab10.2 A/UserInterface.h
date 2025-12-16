#pragma once
#include "StudentData.h"
#include <vector>

namespace UserInterface {
    void printMainMenu();
    Student inputStudentData(int id);
    void inputSearchData(std::string& name, unsigned int& course, Speciality& spec);
    void printTable(const std::vector<Student>& students);
    void printTableIndexed(const std::vector<Student>& students, const std::vector<int>& indexes);
    void printSingleStudent(const Student& s);
}
