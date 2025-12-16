#include "UserInterface.h"
#include <iostream>
#include <iomanip>

const std::vector<std::string> specNames = {
    "Informatics", "Mathematics", "Physics", "Economics"
};

namespace UserInterface {

    void printMainMenu() {
        std::cout << "\n=== MENU ===\n";
        std::cout << "1. Add Students\n";
        std::cout << "2. Physical Sort (Course → Surname → Speciality)\n";
        std::cout << "3. Index Sort\n";
        std::cout << "4. Binary Search\n";
        std::cout << "5. Print Table\n";
        std::cout << "0. Exit\n";
        std::cout << "Action: ";
    }

    Student inputStudentData(int id) {
        std::string lname;
        unsigned int course;
        int spec_int, p, m, i;

        std::cout << "Student #" << id << "\n";
        std::cout << "Last Name: "; std::cin >> lname;
        std::cout << "Course (1-6): "; std::cin >> course;

        do {
            std::cout << "Speciality (0-Inf, 1-Math, 2-Phys, 3-Econ): ";
            std::cin >> spec_int;
        } while (spec_int < 0 || spec_int > 3);

        std::cout << "Physics grade: "; std::cin >> p;
        std::cout << "Math grade: "; std::cin >> m;
        std::cout << "Info grade: "; std::cin >> i;

        return { id, lname, course, (Speciality)spec_int, p, m, i };
    }

    void inputSearchData(std::string& name, unsigned int& course, Speciality& spec) {
        int spec_int;
        std::cout << "\n--- Search Data ---\n";
        std::cout << "Last Name: "; std::cin >> name;
        std::cout << "Course: "; std::cin >> course;
        std::cout << "Speciality (0-3): "; std::cin >> spec_int;
        spec = (Speciality)spec_int;
    }

    void printHeader() {
        std::cout << "===============================================================\n";
        std::cout << "| ID | Last Name   | Course | Speciality   | Phys | Math | Info |\n";
        std::cout << "===============================================================\n";
    }

    void printRow(const Student& s) {
        std::cout << "| " << std::setw(2) << s.id
            << " | " << std::setw(11) << s.last_name
            << " | " << std::setw(6) << s.course
            << " | " << std::setw(12) << specNames[s.speciality]
            << " | " << std::setw(4) << s.physics_grade
            << " | " << std::setw(4) << s.math_grade
            << " | " << std::setw(4) << s.info_grade
            << " |\n";
    }

    void printTable(const std::vector<Student>& students) {
        printHeader();
        for (const auto& s : students) printRow(s);
        std::cout << "===============================================================\n";
    }

    void printTableIndexed(const std::vector<Student>& students, const std::vector<int>& indexes) {
        std::cout << "\n[INDEX SORTED VIEW]\n";
        printHeader();
        for (int idx : indexes) printRow(students[idx]);
        std::cout << "===============================================================\n";
    }

    void printSingleStudent(const Student& s) {
        std::cout << "\nStudent found!\n";
        printHeader();
        printRow(s);
        std::cout << "===============================================================\n";
    }
}
