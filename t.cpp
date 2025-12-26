#include <iostream>
using namespace std;

int main() {
    system("cls");
    int id;
    string name;
    int age;
    char sex;
    float score;
    char grade;
    bool isStudentValid = false; // New flag to track if student data is valid

    int option;
    do {
        //menu
        cout << "1. Input Student\n";
        cout << "2. Output Students\n";
        cout << "3. Search Student\n";
        cout << "4. Delete Student\n";
        cout << "5. Update Students\n";
        cout << "6. Exit\n";
        cout << "Enter Option: ";
        cin >> option;

        switch(option) {
            case 1: {
                cout << "Input Student Data\n";

                cout << "Enter ID: ";
                cin >> id;
                cout << "Enter Name: ";
                cin >> name;
                cout << "Enter Age: ";
                cin >> age;
                cout << "Enter Sex (M/F): ";
                cin >> sex;
                cout << "Enter Score: ";
                cin >> score;

                if (score >= 90) {
                    grade = 'A';
                } else if (score >= 80) {
                    grade = 'B';
                } else if (score >= 70) {
                    grade = 'C';
                } else if (score >= 60) {
                    grade = 'D';
                } else if (score >= 50) {
                    grade = 'E';
                } else {
                    grade = 'F';
                }
                isStudentValid = true;
            } break;

            case 2: {
                if (isStudentValid) {
                    cout << "Output Student Data\n";
                    cout << "ID\t" << "Name\t" << "Age\t" << "Sex\t" << "Score\t" << "Grade\n";
                    cout << id << "\t" << name << "\t" << age << "\t" << sex << "\t" << score << "\t" << grade << endl;
                } else {
                    cout << "No student data available.\n";
                }
            } break;

            case 3: {
                int id1;
                cout << "Search Student Data\n";
                cout << "Enter Student by Id : ";
                cin >> id1;
                if (id1 == id && isStudentValid) {
                    cout << "Output Student Data\n";
                    cout << "ID\t" << "Name\t" << "Age\t" << "Sex\t" << "Score\t" << "Grade\n";
                    cout << id << "\t" << name << "\t" << age << "\t" << sex << "\t" << score << "\t" << grade << endl;
                } else {
                    cout << "Student not found.\n";
                }
            } break;

            case 4: {
                cout << "Delete Student Data\n";
                int de;
                cout << "Enter Student by Id : ";
                cin >> de;
                if (de == id && isStudentValid) {
                    isStudentValid = false;
                    cout << "Successful.\n";
                } else {
                    cout << "Unsuccessful.\n";
                }
            } break;

            case 5: {
                cout << "Update Student Data\n";
                int Up;
                cout << "Enter Student by Id : ";
                cin >> Up;
                if (Up == id && isStudentValid) {
                    cout << "Input Student Data\n";

                    cout << "Enter ID: ";
                    cin >> id;
                    cout << "Enter Name: ";
                    cin >> name;
                    cout << "Enter Age: ";
                    cin >> age;
                    cout << "Enter Sex (M/F): ";
                    cin >> sex;
                    cout << "Enter Score: ";
                    cin >> score;

                    cout << "Successful.\n";
                } else {
                    cout << "Unsuccessful.\n";
                }
            } break;

            case 6: {
                cout << "Exit\n";
            } break;

            default: {
                cout << "Error Option\n";
            }
        }

    } while (option != 6);

    return 0;
}
// isStudentValid ជា សញ្ញាសម្គាល់ ដែលមានតម្លៃត្រឹមតែ true (ពិត) ឬ false (មិនពិត) ដើម្បីកំណត់ថាតើទិន្នន័យនិស្សិតមានត្រឹមត្រូវឬអត់ក្នុងកម្មវិធី។ ចង់ឲ្យបែបនេះគឺងាយក្នុងការតាមដានថាតើមាននិស្សិតបានបញ្ចូលទិន្នន័យហើយឬទេ។

// របៀបដែល isStudentValid អនុវត្តនៅក្នុងកម្មវិធីរបស់អ្នក
// ចាប់ផ្ដើមជាមួយតម្លៃ false:

// នៅដំបូង មិនទាន់មាននិស្សិតណាបញ្ចូលទេ ការដាក់ isStudentValid = false បញ្ជាក់ថា ទិន្នន័យនិស្សិតមិនទាន់មាននៅក្នុងប្រព័ន្ធ។ កម្មវិធីដឹងថាមិនមានអ្វីបង្ហាញបាន។
// កំណត់ជា true នៅពេលបញ្ចូលនិស្សិត:

// នៅពេលអ្នកបញ្ចូលនិស្សិតថ្មី (នៅក្នុង case 1 នៅក្នុងស៊ុម switch-case), isStudentValid = true។ នេះបញ្ជាក់ថាទិន្នន័យនិស្សិតត្រូវបានបញ្ចូលដោយជោគជ័យ ហើយមាននិស្សិតក្នុងប្រព័ន្ធឥឡូវនេះ។
// ពីនេះទៅមុខ កម្មវិធីនឹងអនុញ្ញាតឲ្យអ្នកបង្ហាញ ឬកែប្រែទិន្នន័យនិស្សិត។
// រក្សាជា true រហូតដល់និស្សិតត្រូវបានលុប:

// នៅពេល isStudentValid = true កម្មវិធីអនុញ្ញាតឲ្យអ្នកបង្ហាញទិន្នន័យនិស្សិត ឬធ្វើការស្វែងរកនិស្សិត។
// ប៉ុន្តែ នៅពេលលុបនិស្សិត (នៅក្នុង case 4), isStudentValid ត្រូវបានកំណត់ទៅជា false ដើម្បីបញ្ជាក់ថា ទិន្នន័យនិស្សិតមិនមានទៀតទេ។
// ការពារមិនឲ្យបង្ហាញទិន្នន័យខុសឆ្គង:

// នៅពេលកម្មវិធីព្យាយាមបង្ហាញទិន្នន័យនិស្សិត (ឧទាហរណ៍ក្នុង case 2 ដែលចង់បង្ហាញ "Output Students") វា​នឹងត្រួតពិនិត្យមុនថា isStudentValid = true ឬអត់។ ប្រសិនបើ false វានឹងបង្ហាញសារថា "មិនមានទិន្នន័យនិស្សិតដែលអាចបង្ហាញបាន" វិញ ដើម្បីកុំឲ្យបង្ហាញទិន្នន័យដែលត្រូវបានលុប។
// ឧទាហរណ៍លំហូរមួយ៖
// មុនពេលបញ្ចូលនិស្សិត: isStudentValid = false

// ប្រសិនបើអ្នកព្យាយាមមើល ឬស្វែងរកនិស្សិត កម្មវិធីនឹងនិយាយថា "មិនមានទិន្នន័យនិស្សិតដែលអាចបង្ហាញបាន"។
// បន្ទាប់ពីបញ្ចូលនិស្សិត: isStudentValid = true

// ឥឡូវនេះ កម្មវិធីមានទិន្នន័យនិស្សិត ហើយវានឹងអនុញ្ញាតឲ្យបង្ហាញ ឬធ្វើកំណែប្រែទិន្នន័យនិស្សិតនោះ។
// បន្ទាប់ពីលុបនិស្សិត: isStudentValid = false

// ទិន្នន័យនិស្សិតត្រូវបានលុប ហើយកម្មវិធីនឹងនិយាយថា "មិនមានទិន្នន័យនិស្សិតដែលអាចបង្ហាញបាន"។
// គុណសម្បត្តិ៖
// ជួយឲ្យកម្មវិធីដឹងបានថាតើមានទិន្នន័យនិស្សិតដែលត្រូវបានបញ្ចូលឬទេ។
// មិនបង្ហាញទិន្នន័យមិនត្រឹមត្រូវ ឬទិន្នន័យដែលត្រូវបានលុប។
// គ្រប់គ្រងទិន្នន័យបានឆាប់រហ័សជាមួយ flag ងាយស្រួល។