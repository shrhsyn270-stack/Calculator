// =====================================================
//  Student Grade Calculator
//  C++ Console Application - Course Project
// =====================================================

#include <iostream>
#include <string>
#include <iomanip>
#include <limits>
using namespace std;

int main()
{
    // ---------- Constants ----------
    const int PASS_MARK = 50;          // minimum average to pass
    const int MARKS_PER_STUDENT = 3;   // number of marks for each student

    // ---------- Variables ----------
    int choice;                  // menu choice
    int studentsCount = 0;       // number of students entered
    double classTotal = 0;       // sum of all students' averages
    double highestAverage = -1;  // highest student average
    string topStudent = "";      // name of the top student
    int passedCount = 0;         // number of students who passed
    bool dataEntered = false;    // true after option 1 is used

    cout << fixed << setprecision(1);   // show numbers like 80.0

    // =====================================================
    //  [Member 1] Welcome message + Menu + do-while + switch
    // =====================================================
    cout << "=========================================\n";
    cout << "   Welcome to Student Grade Calculator   \n";
    cout << "=========================================\n";

    do
    {
        cout << "\n------------- MAIN MENU -------------\n";
        cout << "1. Enter students' marks\n";
        cout << "2. Show class statistics\n";
        cout << "3. Show grading scale\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        // If the user types letters instead of a number
        if (cin.fail())
        {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            choice = 0;   // goes to default (invalid choice)
        }

        switch (choice)
        {
        case 1:
        {
            // =================================================
            //  [Member 2] Input + Validation + for loop
            // =================================================
            cout << "\nHow many students? ";
            cin >> studentsCount;

            // Validation 1: number of students must be more than 0
            while (cin.fail() || studentsCount <= 0)
            {
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                cout << "Invalid! Number of students must be more than 0. Try again: ";
                cin >> studentsCount;
            }

            // Reset statistics for the new group of students
            classTotal = 0;
            highestAverage = -1;
            topStudent = "";
            passedCount = 0;

            // for loop: repeat for every student
            for (int i = 1; i <= studentsCount; i++)
            {
                string name;
                double total = 0;

                cout << "\nStudent " << i << " name: ";
                cin >> ws;              // skip leftover spaces/newlines
                getline(cin, name);     // allows full names like "Ahmed Ali"

                for (int j = 1; j <= MARKS_PER_STUDENT; j++)
                {
                    double mark;
                    cout << "  Mark " << j << " (0-100): ";
                    cin >> mark;

                    // Validation 2: mark must be between 0 and 100
                    // (uses logical operators: ||, !, &&)
                    while (cin.fail() || !(mark >= 0 && mark <= 100))
                    {
                        cin.clear();
                        cin.ignore(numeric_limits<streamsize>::max(), '\n');
                        cout << "  Invalid! Mark must be 0-100. Try again: ";
                        cin >> mark;
                    }

                    total = total + mark;
                }

                // =============================================
                //  [Member 3] Calculations + Grade (nested if)
                // =============================================
                double average = total / MARKS_PER_STUDENT;   // calculation 1
                char grade;
                bool passed;

                if (average >= PASS_MARK)
                {
                    passed = true;

                    // nested if: decide the grade for passing students
                    if (average >= 85)
                        grade = 'A';
                    else if (average >= 75)
                        grade = 'B';
                    else if (average >= 65)
                        grade = 'C';
                    else
                        grade = 'D';
                }
                else
                {
                    passed = false;
                    grade = 'F';
                }

                cout << "  -> " << name
                     << " | Average: " << average
                     << " | Grade: " << grade
                     << " | " << (passed ? "PASS" : "FAIL") << "\n";

                // Update class statistics
                classTotal = classTotal + average;
                if (passed)
                    passedCount++;

                if (average > highestAverage)
                {
                    highestAverage = average;
                    topStudent = name;
                }
            }

            dataEntered = true;
            cout << "\nAll students entered successfully!\n";
            break;
        }

        case 2:
        {
            // =================================================
            //  [Member 4] Class statistics
            // =================================================
            if (!dataEntered)
            {
                cout << "\nNo data yet! Please enter students' marks first (option 1).\n";
            }
            else
            {
                double classAverage = classTotal / studentsCount;                 // calculation 2
                double passPercentage = passedCount * 100.0 / studentsCount;      // calculation 3

                cout << "\n---------- CLASS STATISTICS ----------\n";
                cout << "Number of students : " << studentsCount << "\n";
                cout << "Class average      : " << classAverage << "\n";
                cout << "Highest average    : " << highestAverage << " (" << topStudent << ")\n";
                cout << "Passed students    : " << passedCount << " / " << studentsCount << "\n";
                cout << "Pass percentage    : " << passPercentage << "%\n";

                // Status message for the whole class
                if (classAverage >= 75)
                    cout << "Class status       : EXCELLENT\n";
                else if (classAverage >= PASS_MARK)
                    cout << "Class status       : GOOD\n";
                else
                    cout << "Class status       : NEEDS IMPROVEMENT\n";
            }
            break;
        }

        case 3:
            cout << "\n----------- GRADING SCALE -----------\n";
            cout << "A : 85 - 100\n";
            cout << "B : 75 - less than 85\n";
            cout << "C : 65 - less than 75\n";
            cout << "D : 50 - less than 65\n";
            cout << "F : less than 50 (FAIL)\n";
            break;

        case 4:
            cout << "\nThank you for using Student Grade Calculator. Goodbye!\n";
            break;

        default:
            // Validation 3: invalid menu choice
            cout << "\nInvalid choice! Please choose a number from 1 to 4.\n";
            break;
        }

    } while (choice != 4);

    return 0;
}
 ̶ ̶ ̶ ̶ ̶ ̶
اعمل الكود ده لينك على جيت هب ازاي
