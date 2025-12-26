#include <iostream>
#include <iomanip>
#include <fstream>
using namespace std;

    #define RESET "\033[0m"
    #define RED "\033[31m"
    #define GREEN "\033[32m"
    #define YELLOW "\033[33m"
    #define BLUE "\033[34m"
    #define MAGENTA "\033[35m"
    #define CYAN "\033[36m"
    string BG_RED = "\033[41m";
    string BG_GREEN = "\033[42m";
    string BG_YELLOW = "\033[43m";
    string BG_BLUE = "\033[44m";
    string BG_MAGENTA = "\033[45m";

    class Person{
    protected:
        int id;
        string name, sex, dob;

    public:
        void input(){
            cout << MAGENTA << "||====================> Enter ID            : " << RESET;
            cin >> id;
            cout << MAGENTA << "||====================> Enter Name          : " << RESET;
            cin.ignore();
            getline(cin, name);
            cout << MAGENTA << "||====================> Enter Sex           : " << RESET;
            cin >> sex;
            cout << MAGENTA << "||====================> Enter Date of Birth : " << RESET;
            cin.ignore();
            getline(cin, dob);
        }
        int getID() const{
            return id;
        }
    };
    class Student : public Person{
    private:
        float s1, s2, s3, s4, s5, s6;

    public:
        void input(){
            Person::input();
            cout << MAGENTA << "||====================> Enter Score 1        : " << RESET;
            cin >> s1;
            cout << MAGENTA << "||====================> Enter Score 2        : " << RESET;
            cin >> s2;
            cout << MAGENTA << "||====================> Enter Score 3        : " << RESET;
            cin >> s3;
            cout << MAGENTA << "||====================> Enter Score 4        : " << RESET;
            cin >> s4;
            cout << MAGENTA << "||====================> Enter Score 5        : " << RESET;
            cin >> s5;
            cout << MAGENTA << "||====================> Enter Score 6        : " << RESET;
            cin >> s6;
        }

        float Total() const{
            return s1 + s2 + s3 + s4 + s5 + s6;
        }

        float Average() const{
            return Total() / 6;
        }

        string Grade() const{
            float avg = Average();
            if (avg >= 90)return "A";
            if (avg >= 80)return "B";
            if (avg >= 70)return "C";
            if (avg >= 60)return "D";
            if (avg >= 50)return "E";
            return "F";
        }

        void output() const{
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

        void saveToFile(ofstream &file) const{
            file <<endl<< id << ',' << name << ',' << sex << ',' << dob << ','
                << s1 << ',' << s2 << ',' << s3 << ',' << s4 << ',' << s5 << ',' << s6 ;
        }

        void loadFromFile(ifstream &file){
            char comma;
            file >> id >> comma;
            getline(file, name, ',');
            getline(file, sex, ',');
            getline(file, dob, ',');
            file >> s1 >> comma >> s2 >> comma >> s3 >> comma >> s4 >> comma >> s5 >> comma >> s6;
        }

        static void outputHeader(){
            cout << YELLOW << "+-----+--------------------+-----+--------------+--------+--------+--------+--------+--------+--------+-------+---------+--------+" << endl
                << "| ID  |        Name        | Sex | Date of Birth| Score1 | Score2 | Score3 | Score4 | Score5 | Score6 | Total | Average |  Grade |" << endl
                << "+-----+--------------------+-----+--------------+--------+--------+--------+--------+--------+--------+-------+---------+--------+" << RESET << endl;
        }

        void update(){
            cout << CYAN << "\n+-------------------------------+" << RESET << endl;
            cout << CYAN << "| Updating student information: |" << RESET << endl;
            cout << CYAN << "+-------------------------------+" << RESET << endl;
            input();
        }

        float getAverage() const{
            return Average();
        }
    };
    
    class Teacher : public Person{
    private:
        string subject;
        int Experience;
        float salary;

    public:
        void input(){
            Person::input();
            cout << MAGENTA << "||====================> Enter Subject             : " << RESET;
            cin >> subject;
            cout << MAGENTA << "||====================> Enter Years of Experience : " << RESET;
            cin >> Experience;
            cout << MAGENTA << "||====================> Enter Salary              : " << RESET;
            cin >> salary;
        }

        void output() const{
            cout << BLUE << "+-----+--------------------+-----+--------------+----------------+---------+----------+" << RESET << endl;
            cout << BLUE << "| " << setw(3) << id
                << " | " << setw(18) << name
                << " | " << setw(3) << sex
                << " | " << setw(12) << dob
                << " | " << setw(14) << subject
                << " | " << setw(7) << Experience
                << " | " << setw(8) << salary
                << " |" << RESET << endl;
            cout << BLUE << "+-----+--------------------+-----+--------------+----------------+---------+----------+" << RESET << endl;
        }

        void saveToFile(ofstream &file1) const
        {
            file1 <<endl<< id << ',' << name << ',' << sex << ',' << dob << ','
                << subject << ',' << Experience << ',' << salary ;
        }

        void loadFromFile(ifstream &file1){
            char comma;
            file1 >> id >> comma;
            getline(file1, name, ',');
            getline(file1, sex, ',');
            getline(file1, dob, ',');
            getline(file1, subject, ',');
            file1 >> Experience >> comma >> salary;
        }
        int getID()const{
            return id;
        }

        static void outputHeader(){
            cout << YELLOW << "+-----+--------------------+-----+--------------+----------------+---------+----------+" << endl
                << "| ID  |        Name        | Sex | Date of Birth| Subject        | Exp(Yrs)| Salary   |" << endl
                << "+-----+--------------------+-----+--------------+----------------+---------+----------+" << RESET << endl;
        }

        void update(){
            cout << CYAN << "\n+-------------------------------+" << RESET << endl;
            cout << CYAN << "| Updating student information: |" << RESET << endl;
            cout << CYAN << "+-------------------------------+" << RESET << endl;
            input();
        }
    };
    void outputMenu()
    {
        cout << BG_RED << "+================================================================================================================================+" << RESET << endl;
        cout << BG_RED << "|                                                    System Student & Teacher                                                    |" << RESET << endl;
        cout << BG_RED << "+================================================================================================================================+" << RESET << endl;
        cout << GREEN << "+----------------------------------+" << RESET << endl;
        cout << GREEN << "|    MENU TEACHERS AND STUDENTS    |" << RESET << endl;
        cout << GREEN << "+----------------------------------+" << RESET << endl;
        cout << GREEN << "| 1. INPUT TEACHERS AND STUDENTS   |" << RESET << endl;
        cout << GREEN << "+----------------------------------+" << RESET << endl;
        cout << GREEN << "| 2. OUTPUT TEACHERS AND STUDENTS  |" << RESET << endl;
        cout << GREEN << "+----------------------------------+" << RESET << endl;
        cout << GREEN << "| 3. SEARCH TEACHERS AND STUDENTS  |" << RESET << endl;
        cout << GREEN << "+----------------------------------+" << RESET << endl;
        cout << GREEN << "| 4. UPDATE TEACHERS AND STUDENT   |" << RESET << endl;
        cout << GREEN << "+----------------------------------+" << RESET << endl;
        cout << GREEN << "| 5. DELETE TEACHERS AND STUDENT   |" << RESET << endl;
        cout << GREEN << "+----------------------------------+" << RESET << endl;
        cout << GREEN << "| 6. ADD TEACHERS AND STUDENT      |" << RESET << endl;
        cout << GREEN << "+----------------------------------+" << RESET << endl;
        cout << GREEN << "| 7. SORT TEACHERS AND STUDENTS    |" << RESET << endl;
        cout << GREEN << "+----------------------------------+" << RESET << endl;
        cout << GREEN << "| 8. SAVE TEACHERS AND STUDENTS    |" << RESET << endl;
        cout << GREEN << "+----------------------------------+" << RESET << endl;
        cout << GREEN << "| 9. LOAD TEACHERS AND STUDENTS    |" << RESET << endl;
        cout << GREEN << "+----------------------------------+" << RESET << endl;
        cout << GREEN << "| 10.            EXIT              |" << RESET << endl;
        cout << GREEN << "+----------------------------------+" << RESET << endl;
    }
int main(){
    system("cls");
    const int MAX_ENTITIES = 100;
    Student students[MAX_ENTITIES];
    Teacher teachers[MAX_ENTITIES];
    int numStudents = 0, numTeachers = 0;
    int choice,id;
        outputMenu();
    do{
        cout << CYAN << "||====================> Enter your choice: " << RESET;
        cin >> choice;
        switch (choice){
        case 1:{
            int choice;
            cout <<CYAN<< "+------------+\n";
            cout << "| 1. teacher |\n"
                 << "+------------+\n"
                 << "| 2. student |\n"
                 << "+------------+"
                 << "--------------------> Enter your choice: " << RESET;cin>>choice;cout<<endl;
            if(choice==1){
            cout << BG_GREEN << "+================================================================================================================================+" << RESET << endl;
            cout << BG_GREEN << "|                                                       INPUT TEACHERS                                                           |" << RESET << endl;
            cout << BG_GREEN << "+================================================================================================================================+" << RESET << endl;
            int count;
            cout << CYAN << "||====================> Enter the number of teachers to add: " << RESET;
            cin >> count;
            if (numTeachers <= MAX_ENTITIES){
                for (int i = 0; i < count; i++){
                    if (numTeachers >= MAX_ENTITIES){
                        cout << CYAN << "+--------------------------------------------------+" << RESET << endl;
                        cout << CYAN << "| Cannot add more teachers. Maximum limit reached. |" << RESET << endl;
                        cout << CYAN << "+--------------------------------------------------+" << RESET << endl;
                        cout << CYAN << "+------------------------+" << RESET << endl;
                        cout << CYAN << "| Teacher array is full. |" << RESET << endl;
                        cout << CYAN << "+------------------------+" << RESET << endl;
                        break;
                    }
                    cout << CYAN << "\n+------------------------------+" << RESET << endl;
                    cout << CYAN << "| Input details for teacher " << numTeachers + 1 << ": |" << RESET << endl;
                    cout << CYAN << "+------------------------------+" << RESET << endl;
                    teachers[numTeachers].input();
                    numTeachers++;
                }
            }
            break;
            }else if(choice==2){
            cout << BG_GREEN << "+================================================================================================================================+" << RESET << endl;
            cout << BG_GREEN << "|                                                      INPUT STUDENTS                                                            |" << RESET << endl;
            cout << BG_GREEN << "+================================================================================================================================+" << RESET << endl;
            int count;
            cout << CYAN << "||====================> Enter the number of students to add: " << RESET;
            cin >> count;
            if (numStudents <= MAX_ENTITIES){
                for (int i = 0; i < count; i++){
                    if (numStudents >= MAX_ENTITIES){
                        cout << CYAN << "+--------------------------------------------------+" << RESET << endl;
                        cout << CYAN << "| Cannot add more students. Maximum limit reached. |" << RESET << endl;
                        cout << CYAN << "+--------------------------------------------------+" << RESET << endl;
                        cout << CYAN << "+------------------------+" << RESET << endl;
                        cout << CYAN << "| Student array is full. |" << RESET << endl;
                        cout << CYAN << "+------------------------+" << RESET << endl;
                        break;
                    }
                    cout << CYAN << "\n+------------------------------+" << RESET << endl;
                    cout << CYAN << "| Input details for student " << numStudents + 1 << ": |" << RESET << endl;
                    cout << CYAN << "+------------------------------+" << RESET << endl;
                    students[numStudents].input();
                    numStudents++;
                }
            }
            break;
            }else{
                cout << CYAN << "+-----------------------------------+" << RESET << endl;
                cout << CYAN << "| Invalid choice, please try again. |" << RESET << endl;
                cout << CYAN << "+-----------------------------------+" << RESET << endl;
            }
        }
        case 2:{
            int choice;
            cout <<CYAN<< "+------------+\n";
            cout << "| 1. teacher |\n"
                 << "+------------+\n"
                 << "| 2. student |\n"
                 << "+------------+"
                 << "--------------------> Enter your choice: " << RESET;cin>>choice;cout<<endl;
            if(choice==1){
                cout << BG_GREEN << "+================================================================================================================================+" << RESET << endl;
                cout << BG_GREEN << "|                                                        OUTPUT TEACHERS                                                         |" << RESET << endl;
                cout << BG_GREEN << "+================================================================================================================================+" << RESET << endl;
                    if (numTeachers > 0){
                        Teacher::outputHeader();
                        for (int i = 0; i < numTeachers; i++){
                            teachers[i].output();
                        }
                }else{
                    cout << CYAN << "+-------------------------+" << RESET << endl;
                    cout << CYAN << "| No teachers to display. |" << RESET << endl;
                    cout << CYAN << "+-------------------------+" << RESET << endl;
                }
                break;
            }else if(choice==2){
                cout << BG_GREEN << "+================================================================================================================================+" << RESET << endl;
                cout << BG_GREEN << "|                                                          OUTPUT STUDENTS                                                       |" << RESET << endl;
                cout << BG_GREEN << "+================================================================================================================================+" << RESET << endl;
                    if (numStudents > 0){
                        Student::outputHeader();
                        for (int i = 0; i < numStudents; i++){
                            students[i].output();
                        }
                }else{
                    cout << CYAN << "+-------------------------+" << RESET << endl;
                    cout << CYAN << "| No students to display. |" << RESET << endl;
                    cout << CYAN << "+-------------------------+" << RESET << endl;
                }
                break;
            }else{
                cout << CYAN << "+-----------------------------------+" << RESET << endl;
                cout << CYAN << "| Invalid choice, please try again. |" << RESET << endl;
                cout << CYAN << "+-----------------------------------+" << RESET << endl;
            }
        }
        case 3:{
            int choice;
            cout <<CYAN<< "+------------+\n";
            cout << "| 1. teacher |\n"
                 << "+------------+\n"
                 << "| 2. student |\n"
                 << "+------------+"
                 << "--------------------> Enter your choice: " << RESET;cin>>choice;cout<<endl;
            if(choice==1){
            cout << BG_YELLOW << "+================================================================================================================================+" << RESET << endl;
            cout << BG_YELLOW << "|                                                         SEARCH ENTITY                                                          |" << RESET << endl;
            cout << BG_YELLOW << "+================================================================================================================================+" << RESET << endl;
            cout << CYAN << "||====================> Enter the ID of the entity to search: " << RESET;
            cin >> id;
            bool found = false;
            for (int i = 0; i < numTeachers; i++){
                if (teachers[i].getID() == id){
                    Teacher::outputHeader();
                    teachers[i].output();
                    found = true;
                    break;
                }
            }
            if (!found){
                cout << CYAN << "+-------------------+" << RESET << endl;
                cout << CYAN << "| Entity not found! |" << RESET << endl;
                cout << CYAN << "+-------------------+" << RESET << endl;
            }
            break;
            }else if(choice==2){
            cout << BG_YELLOW << "+================================================================================================================================+" << RESET << endl;
            cout << BG_YELLOW << "|                                                         SEARCH ENTITY                                                          |" << RESET << endl;
            cout << BG_YELLOW << "+================================================================================================================================+" << RESET << endl;
            cout << CYAN << "||====================> Enter the ID of the entity to search: " << RESET;
            cin >> id;
            bool found = false;
            for (int i = 0; i < numStudents; i++){
                if (students[i].getID() == id){
                    Student::outputHeader();
                    students[i].output();
                    found = true;
                    break;
                }
            }
            if (!found){
                cout << CYAN << "+-------------------+" << RESET << endl;
                cout << CYAN << "| Entity not found! |" << RESET << endl;
                cout << CYAN << "+-------------------+" << RESET << endl;
            }
            break;
            }else{
                cout << CYAN << "+-----------------------------------+" << RESET << endl;
                cout << CYAN << "| Invalid choice, please try again. |" << RESET << endl;
                cout << CYAN << "+-----------------------------------+" << RESET << endl;
            }
        }
        case 4:{
            int choice;
            cout <<CYAN<< "+------------+\n";
            cout << "| 1. teacher |\n"
                 << "+------------+\n"
                 << "| 2. student |\n"
                 << "+------------+"
                 << "--------------------> Enter your choice: " << RESET;cin>>choice;cout<<endl;
            if(choice==1){
                cout << BG_YELLOW << "+================================================================================================================================+" << RESET << endl;
                cout << BG_YELLOW << "|                                                         UPDATE TEACHER                                                         |" << RESET << endl;
                cout << BG_YELLOW << "+================================================================================================================================+" << RESET << endl;
                cout << CYAN << "||====================> Enter the ID of the teacher to update: " << RESET;
                cin >> id;
                bool found = false;
                for (int i = 0; i < numTeachers; i++){
                    if (teachers[i].getID() == id){
                        teachers[i].update();
                        found = true;
                        break;
                    }
                }
                if (!found){
                    cout << CYAN << "+--------------------+" << RESET << endl;
                    cout << CYAN << "| Teacher not found! |" << RESET << endl;
                    cout << CYAN << "+--------------------+" << RESET << endl;
                }
                break;
            }else if(choice==2){
                cout << BG_BLUE << "+================================================================================================================================+" << RESET << endl;
                cout << BG_BLUE << "|                                                          UPDATE STUDENT                                                        |" << RESET << endl;
                cout << BG_BLUE << "+================================================================================================================================+" << RESET << endl;
                cout << CYAN << "||====================> Enter the ID of the student to update: " << RESET;
                cin >> id;
                bool found = false;
                for (int i = 0; i < numStudents; i++){
                    if (students[i].getID() == id){
                        students[i].update();
                        found = true;
                        break;
                    }
                }
                if (!found){
                    cout << CYAN << "+--------------------+" << RESET << endl;
                    cout << CYAN << "| Student not found! |" << RESET << endl;
                    cout << CYAN << "+--------------------+" << RESET << endl;
                }
                break;
            }else{
                cout << CYAN << "+-----------------------------------+" << RESET << endl;
                cout << CYAN << "| Invalid choice, please try again. |" << RESET << endl;
                cout << CYAN << "+-----------------------------------+" << RESET << endl;
            }
        }
        case 5:{
            int choice;
            cout <<CYAN<< "+------------+\n";
            cout << "| 1. teacher |\n"
                 << "+------------+\n"
                 << "| 2. student |\n"
                 << "+------------+"
                 << "--------------------> Enter your choice: " << RESET;cin>>choice;cout<<endl;
            if(choice==1){
                cout << BG_GREEN << "+================================================================================================================================+" << RESET << endl;
                cout << BG_GREEN << "|                                                            DELETE TEACHER                                                      |" << RESET << endl;
                cout << BG_GREEN << "+================================================================================================================================+" << RESET << endl;
                cout << CYAN << "||====================> Enter the ID of the teacher to delete: " << RESET;
                cin >> id;
                bool found = false;
                for (int i = 0; i < numTeachers; i++){
                    if (teachers[i].getID() == id){
                        for (int j = i; j < numTeachers - 1; j++){
                            teachers[j] = teachers[j + 1];
                        }
                        numTeachers--;
                        found = true;
                        cout << CYAN << "+-------------------------------+" << RESET << endl;
                        cout << CYAN << "| Teacher deleted successfully! |" << RESET << endl;
                        cout << CYAN << "+-------------------------------+" << RESET << endl;
                        break;
                    }
                }
                if (!found){
                    cout << CYAN << "+--------------------+" << RESET << endl;
                    cout << CYAN << "| Teacher not found! |" << RESET << endl;
                    cout << CYAN << "+--------------------+" << RESET << endl;
                }
                break;
            }else if(choice==2){
                cout << BG_MAGENTA << "+================================================================================================================================+" << RESET << endl;
                cout << BG_MAGENTA << "|                                                        DELETE STUDENT                                                          |" << RESET << endl;
                cout << BG_MAGENTA << "+================================================================================================================================+" << RESET << endl;
                cout << CYAN << "||====================> Enter the ID of the student to delete: " << RESET;
                cin >> id;
                bool found = false;
                for (int i = 0; i < numStudents; i++){
                    if (students[i].getID() == id){
                        for (int j = i; j < numStudents - 1; j++){
                            students[j] = students[j + 1];
                        }
                        numStudents--;
                        found = true;
                        cout << CYAN << "+-------------------------------+" << RESET << endl;
                        cout << CYAN << "| Student deleted successfully! |" << RESET << endl;
                        cout << CYAN << "+-------------------------------+" << RESET << endl;
                        break;
                    }
                }
                if (!found){
                    cout << CYAN << "+--------------------+" << RESET << endl;
                    cout << CYAN << "| Student not found! |" << RESET << endl;
                    cout << CYAN << "+--------------------+" << RESET << endl;
                }
                break;
            }else{
                cout << CYAN << "+-----------------------------------+" << RESET << endl;
                cout << CYAN << "| Invalid choice, please try again. |" << RESET << endl;
                cout << CYAN << "+-----------------------------------+" << RESET << endl;
            }
        }
        case 6:{
            int choice;
            cout <<CYAN<< "+------------+\n";
            cout << "| 1. teacher |\n"
                 << "+------------+\n"
                 << "| 2. student |\n"
                 << "+------------+"
                 << "--------------------> Enter your choice: " << RESET;cin>>choice;cout<<endl;
            if(choice==1){
                if (numTeachers < MAX_ENTITIES){
                    cout << BG_RED << "+================================================================================================================================+" << RESET << endl;
                    cout << BG_RED << "|                                                        ADD TEACHER                                                             |" << RESET << endl;
                    cout << BG_RED << "+================================================================================================================================+" << RESET << endl;
                    cout << CYAN << "+------------------------------------+" << RESET << endl;
                    cout << CYAN << "| Input details for the new teacher: |" << RESET << endl;
                    cout << CYAN << "+------------------------------------+" << RESET << endl;
                    teachers[numTeachers].input();
                    numTeachers++;
                }else{
                    cout << CYAN << "+--------------------------------------------------+" << RESET << endl;
                    cout << CYAN << "| Cannot add more teachers. Maximum limit reached. |" << RESET << endl;
                    cout << CYAN << "+--------------------------------------------------+" << RESET << endl;
                }
                break;
            }else if(choice==2){
            if (numStudents < MAX_ENTITIES){
                cout << BG_GREEN << "+================================================================================================================================+" << RESET << endl;
                cout << BG_GREEN << "|                                                            ADD STUDENT                                                         |" << RESET << endl;
                cout << BG_GREEN << "+================================================================================================================================+" << RESET << endl;
                cout << CYAN << "+------------------------------------+" << RESET << endl;
                cout << CYAN << "| Input details for the new student: |" << RESET << endl;
                cout << CYAN << "+------------------------------------+" << RESET << endl;
                students[numStudents].input();
                numStudents++;
            }else{
                cout << CYAN << "+--------------------------------------------------+" << RESET << endl;
                cout << CYAN << "| Cannot add more students. Maximum limit reached. |" << RESET << endl;
                cout << CYAN << "+--------------------------------------------------+" << RESET << endl;
            }
            break;
            }else{
                cout << CYAN << "+-----------------------------------+" << RESET << endl;
                cout << CYAN << "| Invalid choice, please try again. |" << RESET << endl;
                cout << CYAN << "+-----------------------------------+" << RESET << endl;
            } 
        }
        case 7:{
            int choice;
            cout <<CYAN<< "+------------+\n";
            cout << "| 1. teacher |\n"
                 << "+------------+\n"
                 << "| 2. student |\n"
                 << "+------------+"
                 << "--------------------> Enter your choice: " << RESET;cin>>choice;cout<<endl;
            if(choice==1){
                int sortChoice;
                cout << BG_GREEN << "+================================================================================================================================+" << RESET << endl;
                cout << BG_GREEN << "|                                                          SORT TEACHERS BY ID                                                   |" << RESET << endl;
                cout << BG_GREEN << "+================================================================================================================================+" << RESET << endl;
                cout << "+---------------------------+\n";
                cout << "| 1. Sort ID (Small to Big) |\n"
                     << "| 2. Sort ID (Big to Small) |\n"
                     << "+---------------------------+\n"
                     << "||====================> Enter your choice: " << RESET;cin >> sortChoice;
                bool ascending = (sortChoice == 1);
                for (int i = 0; i < numTeachers - 1; ++i)
                {
                    for (int j = 0; j < numTeachers - i - 1; ++j)
                    {
                        bool condition = ascending ? teachers[j].getID() > teachers[j + 1].getID()
                                                : teachers[j].getID() < teachers[j + 1].getID();
                        if (condition)
                        {
                            Teacher temp = teachers[j];
                            teachers[j] = teachers[j + 1];
                            teachers[j + 1] = temp;
                        }
                    }
                }
                cout << CYAN << "\n+------------------------+" << RESET << endl;
                cout << CYAN << "| Sorted teachers by id: |" << RESET << endl;
                cout << CYAN << "+------------------------+" << RESET << endl;
                Teacher::outputHeader();
                for (int i = 0; i < numTeachers; i++){
                    teachers[i].output();
                }
                break;
            }else if(choice==2){
                int sortChoice;
                cout << BG_GREEN << "+================================================================================================================================+" << RESET << endl;
                cout << BG_GREEN << "|                                                        SORT STUDENTS BY GRADE                                                  |" << RESET << endl;
                cout << BG_GREEN << "+================================================================================================================================+" << RESET << endl;
                cout << "+-------------------------------+\n";
                cout << "| 1. Sort Grades (Small to Big) |\n"
                     << "| 2. Sort Grades (Big to Small) |\n"
                     << "+-------------------------------+\n"
                     << "||====================> Enter your choice: " << RESET;cin >> sortChoice;
                bool ascending = (sortChoice == 1);
                for (int i = 0; i < numStudents - 1; ++i)
                {
                    for (int j = 0; j < numStudents - i - 1; ++j)
                    {
                        bool condition = ascending ? students[j].getAverage() > students[j + 1].getAverage()
                                                : students[j].getAverage() < students[j + 1].getAverage();
                        if (condition)
                        {
                            Student temp = students[j];
                            students[j] = students[j + 1];
                            students[j + 1] = temp;
                        }
                    }
                }
                cout << CYAN << "\n+---------------------------+" << RESET << endl;
                cout << CYAN << "| Sorted students by Grade: |" << RESET << endl;
                cout << CYAN << "+---------------------------+" << RESET << endl;
                Student::outputHeader();
                for (int i = 0; i < numStudents; i++){
                    students[i].output();
                }
                break;
            }else{
                cout << CYAN << "+-----------------------------------+" << RESET << endl;
                cout << CYAN << "| Invalid choice, please try again. |" << RESET << endl;
                cout << CYAN << "+-----------------------------------+" << RESET << endl;
            }
        }
        case 8: {
            ofstream file("students.txt", ios::app | ios::binary);
            if (file.is_open()) {
                for (int i = 0; i < numStudents; i++) {
                    students[i].saveToFile(file);
                }
                file.close();
                cout << CYAN << "+------------------------------+" << RESET << endl;
                cout << CYAN << "| Students saved successfully! |" << RESET << endl;
                cout << CYAN << "+------------------------------+" << RESET << endl;
            } else {
                cout << CYAN << "+----------------------------------+" << RESET << endl;
                cout << CYAN << "| Failed to open file for writing! |" << RESET << endl;
                cout << CYAN << "+----------------------------------+" << RESET << endl;
            }

            ofstream file1("teachers.txt", ios::app | ios::binary);
            if (file1.is_open()) {
                for (int i = 0; i < numTeachers; i++) {
                    teachers[i].saveToFile(file1);
                }
                file1.close();
                cout << CYAN << "+------------------------------+" << RESET << endl;
                cout << CYAN << "| Teachers saved successfully! |" << RESET << endl;
                cout << CYAN << "+------------------------------+" << RESET << endl;
            } else {
                cout << CYAN << "+----------------------------------+" << RESET << endl;
                cout << CYAN << "| Failed to open file for writing! |" << RESET << endl;
                cout << CYAN << "+----------------------------------+" << RESET << endl;
            }
            break;
        }
        case 9: {
            ifstream file("students.txt", ios::in | ios::binary);
            if (file.is_open()) {
                numStudents = 0;
                while (file.peek() != EOF && numStudents < MAX_ENTITIES) { 
                    students[numStudents].loadFromFile(file);
                    if (!file.fail()) {
                        numStudents++;
                    }
                }
                file.close();
                cout << CYAN << "+-------------------------------+" << RESET << endl;
                cout << CYAN << "| Students loaded successfully! |" << RESET << endl;
                cout << CYAN << "+-------------------------------+" << RESET << endl;
            } else {
                cout << CYAN << "+----------------------------------+" << RESET << endl;
                cout << CYAN << "| Failed to open file for reading! |" << RESET << endl;
                cout << CYAN << "+----------------------------------+" << RESET << endl;
            }

            ifstream file1("teachers.txt", ios::in | ios::binary);
            if (file1.is_open()) {
                numTeachers = 0;
                while (file1.peek() != EOF && numTeachers < MAX_ENTITIES) {
                    teachers[numTeachers].loadFromFile(file1);
                    if (!file1.fail()) {
                        numTeachers++;
                    }
                }
                file1.close();
                cout << CYAN << "+-------------------------------+" << RESET << endl;
                cout << CYAN << "| Teachers loaded successfully! |" << RESET << endl;
                cout << CYAN << "+-------------------------------+" << RESET << endl;
            } else {
                cout << CYAN << "+----------------------------------+" << RESET << endl;
                cout << CYAN << "| Failed to open file for reading! |" << RESET << endl;
                cout << CYAN << "+----------------------------------+" << RESET << endl;
            }
            break;
        }
        case 10:
            cout << CYAN << "+------------------------+" << RESET << endl;
            cout << CYAN << "| Exiting the program... |" << RESET << endl;
            cout << CYAN << "+------------------------+" << RESET << endl;
            break;
        default:
            cout << CYAN << "+-----------------------------------+" << RESET << endl;
            cout << CYAN << "| Invalid choice, please try again. |" << RESET << endl;
            cout << CYAN << "+-----------------------------------+" << RESET << endl;
        }
    } while (choice != 10);
    return 0;
}