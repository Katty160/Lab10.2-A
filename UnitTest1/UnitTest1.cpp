#include "pch.h"
#include "CppUnitTest.h"
#include <string>   
#include <vector>
#include "../Lab10.2 A/StudentData.h"
#include "../Lab10.2 A/StudentOperations.h"


using namespace Microsoft::VisualStudio::CppUnitTestFramework;
using namespace std;
namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
        TEST_METHOD(CreateStudent_Test)
        {
            Student s = StudentOperations::createStudent(1, "Іваненко", 2, INFORMATICS, 90, 85, 88);

            Assert::AreEqual(1, s.id);
            Assert::AreEqual(2u, s.course);  // 'u' → щоб тип був unsigned int
            Assert::AreEqual((int)INFORMATICS, (int)s.speciality);
            Assert::AreEqual(90, s.physics_grade);
            Assert::AreEqual(85, s.math_grade);
            Assert::AreEqual(88, s.info_grade);
            Assert::AreEqual(string("Іваненко").c_str(), s.last_name.c_str());
        }

        TEST_METHOD(PhysicalSort_Test)
        {
            vector<Student> students = {
                {1, "Сидоренко", 3, PHYSICS, 80, 75, 77},
                {2, "Іваненко", 2, INFORMATICS, 90, 85, 88},
                {3, "Петренко", 1, ECONOMICS, 85, 80, 82}
            };

            StudentOperations::physicalSort(students);

            Assert::AreEqual(string("Петренко").c_str(), students[0].last_name.c_str());
            Assert::AreEqual(string("Іваненко").c_str(), students[1].last_name.c_str());
            Assert::AreEqual(string("Сидоренко").c_str(), students[2].last_name.c_str());
        }

        TEST_METHOD(IndexSort_Test)
        {
            vector<Student> students = {
                {1, "Коваленко", 3, MATHEMATICS, 78, 90, 85},
                {2, "Бондаренко", 2, INFORMATICS, 82, 83, 80},
                {3, "Андрійчук", 1, PHYSICS, 91, 92, 88}
            };

            vector<int> idx = StudentOperations::indexSort(students);

            Assert::AreEqual(2, idx[0]); // Андрійчук
            Assert::AreEqual(1, idx[1]); // Бондаренко
            Assert::AreEqual(0, idx[2]); // Коваленко
        }

        TEST_METHOD(BinarySearch_Test)
        {
            vector<Student> students = {
                {1, "Іваненко", 1, INFORMATICS, 90, 85, 88},
                {2, "Петренко", 2, MATHEMATICS, 81, 77, 79},
                {3, "Сидоренко", 3, PHYSICS, 85, 90, 87}
            };

            StudentOperations::physicalSort(students);

            int index = StudentOperations::binarySearch(students, "Петренко", 2, MATHEMATICS);
            Assert::IsTrue(index != -1, L"Student not found but should exist");
            Assert::AreEqual(string("Петренко").c_str(), students[index].last_name.c_str());
        }

        TEST_METHOD(BinarySearch_NotFound_Test)
        {
            vector<Student> students = {
                {1, "Іваненко", 1, INFORMATICS, 90, 85, 88},
                {2, "Петренко", 2, MATHEMATICS, 81, 77, 79},
            };

            StudentOperations::physicalSort(students);

            int index = StudentOperations::binarySearch(students, "Шевченко", 3, PHYSICS);
            Assert::AreEqual(-1, index); // студент не має бути знайдений
        }
	};
}
