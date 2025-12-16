#include <iostream>
#include <vector>
#include <Windows.h>
#include "StudentData.h"
#include "StudentOperations.h"
#include "UserInterface.h"

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    std::vector<Student> students;
    int choice;
    int id_counter = 1;

    while (true) {
        UserInterface::printMainMenu();
        std::cin >> choice;

        switch (choice) {
        case 1: { // Add
            int n;
            std::cout << "How many students? "; std::cin >> n;
            for (int i = 0; i < n; i++) {
                students.push_back(UserInterface::inputStudentData(id_counter++));
            }
            break;
        }
        case 2: // Physical Sort
            StudentOperations::physicalSort(students);
            std::cout << "Physically sorted!\n";
            break;
        case 3: { // Index Sort
            std::vector<int> idx = StudentOperations::indexSort(students);
            UserInterface::printTableIndexed(students, idx);
            system("pause");
            break;
        }
        case 4: { // Binary Search
            if (students.empty()) {
                std::cout << "List is empty!\n";
                break;
            }
            std::cout << "Note: Binary search requires physical sorting (option 2).\n";
            std::string name; unsigned int course; Speciality spec;
            UserInterface::inputSearchData(name, course, spec);

            int result = StudentOperations::binarySearch(students, name, course, spec);
            if (result != -1)
                UserInterface::printSingleStudent(students[result]);
            else
                std::cout << "\nStudent not found.\n";

            system("pause");
            break;
        }
        case 5: // Print Table
            UserInterface::printTable(students);
            system("pause");
            break;
        case 0:
            return 0;
        default:
            std::cout << "Invalid choice.\n";
        }
    }
}
