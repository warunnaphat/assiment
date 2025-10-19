#include <iostream>
#include <string>
using namespace std;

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

int main() {
    int n;
    cout << "Enter number of students: ";
    cin >> n;
    cin.ignore(); // เคลียร์ buffer หลังจากรับ n

    for (int i = 0; i < n; i++) {
        string id, name;
        int attend, homework, quiz, assignment, midterm, finalExam;
        int total;

        cout << "\nEnter student ID: ";
        getline(cin, id);

        cout << "Enter student name: ";
        getline(cin, name);

        // ตรวจสอบคะแนนเข้าห้องเรียน
        do {
            cout << "Enter attend score (0-5): ";
            cin >> attend;
            if (attend < 0 || attend > 5)
                cout << "Error! Score must be 0-5.\n";
        } while (attend < 0 || attend > 5);

        // ตรวจสอบคะแนนการบ้าน
        do {
            cout << "Enter homework score (0-15): ";
            cin >> homework;
            if (homework < 0 || homework > 15)
                cout << "Error! Score must be 0-15.\n";
        } while (homework < 0 || homework > 15);

        // ตรวจสอบคะแนน quiz
        do {
            cout << "Enter quiz score (0-10): ";
            cin >> quiz;
            if (quiz < 0 || quiz > 10)
                cout << "Error! Score must be 0-10.\n";
        } while (quiz < 0 || quiz > 10);

        // ตรวจสอบคะแนน assignment
        do {
            cout << "Enter assignment score (0-10): ";
            cin >> assignment;
            if (assignment < 0 || assignment > 10)
                cout << "Error! Score must be 0-10.\n";
        } while (assignment < 0 || assignment > 10);

        // ตรวจสอบคะแนน midterm
        do {
            cout << "Enter midterm score (0-30): ";
            cin >> midterm;
            if (midterm < 0 || midterm > 30)
                cout << "Error! Score must be 0-30.\n";
        } while (midterm < 0 || midterm > 30);

        // ตรวจสอบคะแนน final
        do {
            cout << "Enter final score (0-30): ";
            cin >> finalExam;
            if (finalExam < 0 || finalExam > 30)
                cout << "Error! Score must be 0-30.\n";
        } while (finalExam < 0 || finalExam > 30);

        total = attend + homework + quiz + assignment + midterm + finalExam;

        string grade = calculateGrade(total);

        cout << "-----------------------------------\n";
        cout << "Student ID   : " << id << endl;
        cout << "Student Name : " << name << endl;
        cout << "Total Score  : " << total << endl;
        cout << "Grade        : " << grade << endl;
        cout << "-----------------------------------\n";

        cin.ignore(); // เคลียร์ buffer ก่อนรับ student คนถัดไป
    }

    return 0;
}

