#include <iostream>
#include <iomanip>
using namespace std;
    #define RESET   "\033[0m"
    #define RED     "\033[31m"
    #define GREEN   "\033[32m"
    #define YELLOW  "\033[33m"
    #define BLUE    "\033[34m"
    #define MAGENTA "\033[35m"
    #define CYAN    "\033[36m"

    class Person {
        protected:
            int id;
            string name, sex, dob;
        public:
            void input() {
                cout << MAGENTA << "Enter ID            : "<< RESET ; cin >> id;
                cout << MAGENTA << "Enter Name          : "<< RESET ; cin.ignore(); getline(cin, name);
                cout << MAGENTA << "Enter Sex           : "<< RESET ; cin >> sex;
                cout << MAGENTA << "Enter Date of Birth : "<< RESET ; cin.ignore(); getline(cin, dob);
            }
            int getID() {
                return id;
            }
    };
    class Student : public Person {
        private:
            float s1, s2, s3, s4, s5, s6;
        public:
            void input() {
                Person::input();
                cout << MAGENTA << "Enter Score1        : "<< RESET ; cin >> s1;
                cout << MAGENTA << "Enter Score2        : "<< RESET ; cin >> s2;
                cout << MAGENTA << "Enter Score3        : "<< RESET ; cin >> s3;
                cout << MAGENTA << "Enter Score4        : "<< RESET ; cin >> s4;
                cout << MAGENTA << "Enter Score5        : "<< RESET ; cin >> s5;
                cout << MAGENTA << "Enter Score6        : "<< RESET ; cin >> s6;
            }
            float Total() {
                return s1 + s2 + s3 + s4 + s5 + s6;
            }
            float Average() {
                return Total() / 6;
            }
            string Grade() {
                float avg = Average();
                if (avg >= 90) return "A";
                if (avg >= 80) return "B";
                if (avg >= 70) return "C";
                if (avg >= 60) return "D";
                if (avg >= 50) return "E";
                return "F";
            }
            void output() {
                cout << BLUE << "+-----+--------------------+-----+--------------+--------+--------+--------+--------+--------+--------+-------+---------+--------+" << RESET << endl;
                cout << BLUE << "| " << setw(3) << id
                    << " | " << setw(18) << name
                    << " | " << setw(3) << sex
                    << " | " << setw(12) << dob
                    << " | " << setw(6) << s1
                    << " | " << setw(6) << s2
                    << " | " << setw(6) << s3
                    << " | " << setw(6) << s4
                    << " | " << setw(6) << s5
                    << " | " << setw(6) << s6
                    << " | " << setw(5) << Total()
                    << " | " << setw(7) << Average()
                    << " | " << setw(6) << Grade()
                    << " |" << RESET << endl;
                cout << BLUE << "+-----+--------------------+-----+--------------+--------+--------+--------+--------+--------+--------+-------+---------+--------+" << RESET << endl;
            }
            static void outputHeader() {
                cout << YELLOW << "+-----+--------------------+-----+--------------+--------+--------+--------+--------+--------+--------+-------+---------+--------+" << endl
                     << "| ID  | Name               | Sex | Date of Birth| Score1 | Score2 | Score3 | Score4 | Score5 | Score6 | Total | Average |  Grade |" << endl
                     << "+-----+--------------------+-----+--------------+--------+--------+--------+--------+--------+--------+-------+---------+--------+" << RESET << endl;
            }
            void update() {
                cout << CYAN << "\nUpdating student information:" << RESET << endl;
                input();
            }
            float getAverage() {
                return Average();
            }
    };
    void Menu() {
        cout << RED << "+======================================================+" << RESET << endl;
        cout << RED << "|            System Student Score Calculator           |" << RESET << endl;
        cout << RED << "+======================================================+" << RESET << endl;
        cout << GREEN << "|                         MENU                         |" << RESET << endl;
        cout << GREEN << "+======================================================+" << RESET << endl;
        cout << GREEN << "| 1. INPUT  - Input details of students                |" << RESET << endl;
        cout << GREEN << "| 2. OUTPUT - Output details of all students           |" << RESET << endl;
        cout << GREEN << "| 3. SEARCH - Search for a student by ID               |" << RESET << endl;
        cout << GREEN << "| 4. UPDATE - Update details of a student by ID        |" << RESET << endl;
        cout << GREEN << "| 5. DELETE - Delete a student by ID                   |" << RESET << endl;
        cout << GREEN << "| 6. ADD    - Add a new student                        |" << RESET << endl;
        cout << GREEN << "| 7. SORT   - Sort students by Grade                   |" << RESET << endl;
        cout << GREEN << "| 8. EXIT   - Exit the program                         |" << RESET << endl;
        cout << GREEN << "+======================================================+" << RESET << endl;
        cout << YELLOW << "|======> Enter your choice: "<< RESET;
    }
int main() {
    system("cls");
    system("color a");
    int STUDENTS = 100;
    Student* students = new Student[STUDENTS];
    int numStudents = 0;
    int choice, id;
    do {
        Menu();
        cin >> choice;
        switch (choice) {
            case 1: {
                if (numStudents < STUDENTS) {
                    cout << CYAN << "\n================ INPUT STUDENTS =================\n"<< RESET;
                    cout << CYAN << "Enter the number of students to add: "<< RESET;
                    int count;
                    cin >> count;
                    for (int i = 0; i < count; i++) {
                        if (numStudents >= STUDENTS) {
                            cout << CYAN << "Cannot add more students. Maximum limit reached." << RESET << endl;
                            break;
                        }
                        cout << CYAN << "\nInput details for student " << numStudents + 1 << ":\n"<< RESET;
                        students[numStudents].input();
                        numStudents++;
                    }
                } else {
                    cout << CYAN << "Student array is full." << RESET << endl;
                }
                break;
            }
            case 2: {
                cout << CYAN << "\n================ OUTPUT STUDENTS ================\n"<< RESET;
                if (numStudents > 0) {
                    Student::outputHeader();
                    for (int i = 0; i < numStudents; i++) {
                        students[i].output();
                    }
                } else {
                    cout << CYAN << "No students to display." << RESET << endl;
                }
                break;
            }
            case 3: {
                cout << CYAN << "\n================= SEARCH STUDENT =================\n"<< RESET;
                cout << CYAN << "Enter the ID of the student to search: "<< RESET;
                cin >> id;
                bool found = false;
                for (int i = 0; i < numStudents; i++) {
                    if (students[i].getID() == id) {
                        Student::outputHeader();
                        students[i].output();
                        found = true;
                        break;
                    }
                }
                if (!found) {
                    cout << CYAN << "Student not found!" << RESET << endl;
                }
                break;
            }

            case 4: {
                cout << CYAN << "\n================ UPDATE STUDENT ==================\n"<< RESET;
                cout << CYAN << "Enter the ID of the student to update: "<< RESET;
                cin >> id;
                bool found = false;
                for (int i = 0; i < numStudents; i++) {
                    if (students[i].getID() == id) {
                        students[i].update();
                        found = true;
                        break;
                    }
                }
                if (!found) {
                    cout << CYAN << "Student not found!" << RESET << endl;
                }
                break;
            }

            case 5: {
                cout << CYAN << "\n================ DELETE STUDENT ==================\n"<< RESET;
                cout << CYAN << "Enter the ID of the student to delete: "<< RESET;
                cin >> id;
                bool found = false;
                for (int i = 0; i < numStudents; i++) {
                    if (students[i].getID() == id) {
                        for (int j = i; j < numStudents - 1; j++) {
                            students[j] = students[j + 1];
                        }
                        numStudents--;
                        found = true;
                        cout << CYAN << "Student deleted successfully!" << RESET << endl;
                        break;
                    }
                }if (!found) {
                    cout << CYAN << "Student not found!" << RESET << endl;
                }
                break;
            }

            case 6: {
                if (numStudents < STUDENTS) {
                    cout << CYAN << "\n=================== ADD STUDENT ===================\n"<< RESET;
                    cout << CYAN << "Input details for the new student:\n"<< RESET;
                    students[numStudents].input();
                    numStudents++;
                } else {
                    cout << CYAN << "Cannot add more students. Maximum limit reached." << RESET << endl;
                }
                break;
            }

            case 7: {
                if (numStudents > 0) {
                    cout << CYAN << "\n=========== SORT STUDENTS BY GRADE ===========\n"
                         << "1. Sort Grades (Small to Big)\n"
                         << "2. Sort Grades (Big to Small)\n"
                         << "Enter your choice: "<< RESET;
                    int sortChoice;
                    cin >> sortChoice;
                    bool ascending = (sortChoice == 1);
                    for (int i = 0; i < numStudents - 1; ++i) {
                        for (int j = 0; j < numStudents - i - 1; ++j) {
                            bool condition = ascending ? students[j].getAverage() > students[j + 1].getAverage()
                                                    : students[j].getAverage() < students[j + 1].getAverage();
                            if (condition) {
                                Student temp = students[j];
                                students[j] = students[j + 1];
                                students[j + 1] = temp;
                            }
                        }
                    }
                    cout << CYAN << "\nSorted students by Grade:\n"<< RESET;
                    Student::outputHeader();
                    for (int i = 0; i < numStudents; i++) {
                        students[i].output();
                    }
                } else {
                    cout << CYAN << "No students to sort." << RESET << endl;
                }
                break;
            }
            case 8: {
                cout << CYAN << "Exiting the program..." << RESET << endl;
                break;
            }

            default: {
                cout << CYAN << "Invalid choice! Please try again." << RESET << endl;
                break;
            }
        }
    } while (choice != 8);
    return 0;
}