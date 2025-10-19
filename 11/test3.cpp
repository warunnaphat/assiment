#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

// ฟังก์ชันแปลงคะแนนรวมเป็นเกรด
string calculateGrade(int total) {
    if (total >= 80 && total <= 100) return "A";
    else if (total >= 75) return "B+";
    else if (total >= 70) return "B";
    else if (total >= 65) return "C+";
    else if (total >= 60) return "C";
    else if (total >= 55) return "D+";
    else if (total >= 50) return "D";
    else return "F";
}

// สร้าง struct สำหรับเก็บข้อมูลนักศึกษา
struct Student {
    string id;
    string name;
    int attend;
    int homework;
    int quiz;
    int assignment;
    int midterm;
    int finalExam;
    int total;
    string grade;
};

int main() {
    int n;
    cout << "Enter number of students: ";
    cin >> n;
    cin.ignore(); // เคลียร์ buffer หลังจากรับ n

    // สร้าง dynamic array ของ struct
    Student* students = new Student[n];

    // รับข้อมูลนักศึกษา
    for (int i = 0; i < n; i++) {
        cout << "\nEnter student ID: ";
        getline(cin, students[i].id);

        cout << "Enter student name: ";
        getline(cin, students[i].name);

        // ตรวจสอบคะแนนแต่ละส่วน
        do {
            cout << "Enter attend score (0-5): ";
            cin >> students[i].attend;
            if (students[i].attend < 0 || students[i].attend > 5)
                cout << "Error! Score must be 0-5.\n";
        } while (students[i].attend < 0 || students[i].attend > 5);

        do {
            cout << "Enter homework score (0-15): ";
            cin >> students[i].homework;
            if (students[i].homework < 0 || students[i].homework > 15)
                cout << "Error! Score must be 0-15.\n";
        } while (students[i].homework < 0 || students[i].homework > 15);

        do {
            cout << "Enter quiz score (0-10): ";
            cin >> students[i].quiz;
            if (students[i].quiz < 0 || students[i].quiz > 10)
                cout << "Error! Score must be 0-10.\n";
        } while (students[i].quiz < 0 || students[i].quiz > 10);

        do {
            cout << "Enter assignment score (0-10): ";
            cin >> students[i].assignment;
            if (students[i].assignment < 0 || students[i].assignment > 10)
                cout << "Error! Score must be 0-10.\n";
        } while (students[i].assignment < 0 || students[i].assignment > 10);

        do {
            cout << "Enter midterm score (0-30): ";
            cin >> students[i].midterm;
            if (students[i].midterm < 0 || students[i].midterm > 30)
                cout << "Error! Score must be 0-30.\n";
        } while (students[i].midterm < 0 || students[i].midterm > 30);

        do {
            cout << "Enter final score (0-30): ";
            cin >> students[i].finalExam;
            if (students[i].finalExam < 0 || students[i].finalExam > 30)
                cout << "Error! Score must be 0-30.\n";
        } while (students[i].finalExam < 0 || students[i].finalExam > 30);

        cin.ignore(); // เคลียร์ buffer ก่อนนักศึกษาคนต่อไป

        // คำนวณรวมคะแนนและเกรด
        students[i].total = students[i].attend + students[i].homework + students[i].quiz +
                            students[i].assignment + students[i].midterm + students[i].finalExam;
        students[i].grade = calculateGrade(students[i].total);
    }

    // แสดงผลทั้งหมดเป็นตาราง
    cout << "\n========= Student Grades =========\n";
    cout << left << setw(5) << "No."
         << setw(15) << "Student ID"
         << setw(25) << "Name"
         << setw(12) << "Total Score"
         << setw(8) << "Grade" << endl;
    cout << string(65, '-') << endl;

    for (int i = 0; i < n; i++) {
        cout << left << setw(5) << (i + 1)
             << setw(15) << students[i].id
             << setw(25) << students[i].name
             << setw(12) << students[i].total
             << setw(8) << students[i].grade << endl;
    }

    delete[] students; // ลบ dynamic array
    return 0;
}
