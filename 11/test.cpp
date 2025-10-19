#include <iostream>
#include <string>
using namespace std;

int main()
{

    int std_id, score[1], n, total_score = 0;
    string grade, std_name;

    cout << "Enter student : ";
    cin >> n;

    for (int i = 1; i <= n; i++)
    {
        cout << "No." << i << endl;
        cout << "Enter student id : ";
        cin >> std_id;
        cout << "Enter student name : ";
        cin >> std_name;

        cout << "Enter Attend Score : ";
        cin >> score[i][0];
        if (score[0] <= 5)
        {
            cout << "Enter Homework Score : ";
            cin >> score[1];
            if (score[1] <= 15)
            {
                cout << "Enter Assignment Score(0-20) : ";
                cin >> score[2];
                if (score[2] <= 10)
                {
                    cout << "Enter Midterm Score : ";
                    cin >> score[3];
                    if (score[3] <= 30)
                    {
                        cout << "Enter Final Score : ";
                        cin >> score[4];
                        if (score[4] <= 30)
                        {
                            cout << "Enter Subtest Score : ";
                            cin >> score[5];
                            if(score[5] <= 10){

                            }
                        }
                    }
                }
            }
        }
        else
        {
            cout << "Error : !";
            break;
        }

        // cout << "Enter Final Score : ";
        // cin >> score[4];

        // cout << "Enter Subtest Score : ";
        // cin >> score[5];
    }

    for (int i = 0; i <= 1; i++)
    {
        total_score = total_score + score[i];
    }

    cout << "Student_id : " << std_id << " " << std_name << " " << total_score << endl;

    // for (int i = 0; i <= std_count; i++)
    // {

    //     cout << "Enter student id : ";
    //     cin >> std_id;
    //     cout << "Enter student name : ";
    //     cin >> std_name;

    //     cout << "Enter Attend Score : ";
    //     do
    //     {
    //         cin >> score[0];
    //     } while (score[0] <= 5);

    //     cout << "Enter Homework Score : ";
    //     do
    //     {
    //         cin >> score[1];
    //     } while (score[1] <= 15);

    //     cout << "Enter Subtest Score : ";
    //     do
    //     {
    //         cin >> score[2];
    //     } while (score[2] <= 10);

    //     cout << "Enter Assignment Score : ";
    //     do
    //     {
    //         cin >> score[3];
    //     } while (score[3] <= 10);

    //     cout << "Enter Midterm Score : ";
    //     do
    //     {
    //         cin >> score[4];
    //     } while (score[4] <= 30);

    //     cout << "Enter Finaltest Score : ";
    //     do
    //     {
    //         cin >> score[5];
    //     } while (score[5] <= 30);
}
// for (int i = 0; i <= 6; i++)
// {
//     totol_score += score[i];
// }

// cout << total_score;
// return (0);
// }

// if (totol_score < 50)
// {
//     grade = "F";
// }
// else if (totol_score >= 50)
// {
//     grade = "D";
// }
// else if (totol_score >= 55)
// {
//     grade = "D+";
// }
// else if (totol_score >= 60)
// {
//     grade = "C";
// }
// else if (totol_score >= 65)
// {
//     grade = "C+";
// }
// else if (totol_score >= 70)
// {
//     grade = "B";
// }
// else if (totol_score >= 75)
// {
//     grade = "B+";
// }
// else if (total_score >= 80 && totol_score <= 100)
// {
//     grade = "A";
// }