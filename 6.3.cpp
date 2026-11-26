#include <iostream>
#include <iomanip>
#include <cstring>
using namespace std;

int main()
{
    char enrollment[100][20];
    char name[100][50];
    char grade[100][5];

    float percentage[100];

    int n, choice, pos;
    char searchEnrollment[20];
    cout << "********************************************\n";
    cout << "     STUDENT RECORD MANAGEMENT SYSTEM\n";
    cout << "********************************************\n";

    cout << "Enter Number of Students : ";
    cin >> n;

    cout << "\nEnter Student Details\n";
    for (int i = 0; i < n; i++)
    {
        cout << "\nStudent " << i + 1 << endl;

        cout << "Enter Enrollment Number : ";
        cin >> enrollment[i];

        cout << "Enter Student Name : ";
        cin.ignore();
        cin.getline(name[i], 50);

        cout << "Enter Percentage : ";
        cin >> percentage[i];
        if (percentage[i] >= 90)
            strcpy(grade[i], "O");
        else if (percentage[i] >= 80)
            strcpy(grade[i], "A+");
        else if (percentage[i] >= 70)
            strcpy(grade[i], "A");
        else if (percentage[i] >= 60)
            strcpy(grade[i], "B+");
        else if (percentage[i] >= 50)
            strcpy(grade[i], "B");
        else if (percentage[i] >= 40)
            strcpy(grade[i], "C");
        else
            strcpy(grade[i], "F");
    }

    do
    {
        cout << "\n\n********************************************\n";
        cout << "                  MENU\n";
        cout << "********************************************\n";

        cout << "1. Display Student Records\n";
        cout << "2. Insert New Student\n";
        cout << "3. Update Student Record\n";
        cout << "4. Delete Student Record\n";
        cout << "5. Exit\n";

        cout << "\nEnter Your Choice : ";
        cin >> choice;

        switch (choice)
        {
            case 1:

                cout << "\n--------------------------------------------\n";
                cout << "Current Student Records\n";
                cout << "--------------------------------------------\n";

                for (int i = 0; i < n; i++)
                {
                    cout << enrollment[i] << " "
                         << name[i] << " "
                         << fixed << setprecision(2)
                         << percentage[i] << " "
                         << grade[i] << endl;
                }

                break;



            case 2:

                cout << "\n--------------------------------------------\n";
                cout << "Insert New Student\n";
                cout << "--------------------------------------------\n";

                cout << "Enter Position : ";
                cin >> pos;

                pos--;


                for (int i = n; i > pos; i--)
                {
                    strcpy(enrollment[i], enrollment[i - 1]);
                    strcpy(name[i], name[i - 1]);
                    percentage[i] = percentage[i - 1];
                    strcpy(grade[i], grade[i - 1]);
                }

                cout << "Enter Enrollment Number : ";
                cin >> enrollment[pos];

                cout << "Enter Student Name : ";
                cin.ignore();
                cin.getline(name[pos], 50);

                cout << "Enter Percentage : ";
                cin >> percentage[pos];


                if (percentage[pos] >= 90)
                    strcpy(grade[pos], "O");
                else if (percentage[pos] >= 80)
                    strcpy(grade[pos], "A+");
                else if (percentage[pos] >= 70)
                    strcpy(grade[pos], "A");
                else if (percentage[pos] >= 60)
                    strcpy(grade[pos], "B+");
                else if (percentage[pos] >= 50)
                    strcpy(grade[pos], "B");
                else if (percentage[pos] >= 40)
                    strcpy(grade[pos], "C");
                else
                    strcpy(grade[pos], "F");

                n++;

                cout << "\nRecord Inserted Successfully.\n";

                cout << "\n--------------------------------------------\n";
                cout << "Updated Student Records\n";
                cout << "--------------------------------------------\n";

                for (int i = 0; i < n; i++)
                {
                    cout << enrollment[i] << " "
                         << name[i] << " "
                         << fixed << setprecision(2)
                         << percentage[i] << " "
                         << grade[i] << endl;
                }

                break;



            case 3:

                cout << "\n--------------------------------------------\n";
                cout << "Update Student Record\n";
                cout << "--------------------------------------------\n";

                cout << "Enter Enrollment Number : ";
                cin >> searchEnrollment;

                {
                    bool found = false;

                    for (int i = 0; i < n; i++)
                    {
                        if (strcmp(enrollment[i], searchEnrollment) == 0)
                        {
                            cout << "Enter New Percentage : ";
                            cin >> percentage[i];

                            // Automatically calculate new grade
                            if (percentage[i] >= 90)
                                strcpy(grade[i], "O");
                            else if (percentage[i] >= 80)
                                strcpy(grade[i], "A+");
                            else if (percentage[i] >= 70)
                                strcpy(grade[i], "A");
                            else if (percentage[i] >= 60)
                                strcpy(grade[i], "B+");
                            else if (percentage[i] >= 50)
                                strcpy(grade[i], "B");
                            else if (percentage[i] >= 40)
                                strcpy(grade[i], "C");
                            else
                                strcpy(grade[i], "F");

                            cout << "Record Updated Successfully.\n";

                            found = true;
                            break;
                        }
                    }

                    if (found == false)
                    {
                        cout << "Student Record Not Found.\n";
                    }
                }

                break;



            case 4:

                cout << "\n--------------------------------------------\n";
                cout << "Delete Student Record\n";
                cout << "--------------------------------------------\n";

                cout << "Enter Position : ";
                cin >> pos;

                pos--;


                for (int i = pos; i < n - 1; i++)
                {
                    strcpy(enrollment[i], enrollment[i + 1]);
                    strcpy(name[i], name[i + 1]);
                    percentage[i] = percentage[i + 1];
                    strcpy(grade[i], grade[i + 1]);
                }

                n--;

                cout << "\nRecord Deleted Successfully.\n";

                cout << "\n--------------------------------------------\n";
                cout << "Updated Student Records\n";
                cout << "--------------------------------------------\n";

                for (int i = 0; i < n; i++)
                {
                    cout << enrollment[i] << " "
                         << name[i] << " "
                         << fixed << setprecision(2)
                         << percentage[i] << " "
                         << grade[i] << endl;
                }

                break;



            case 5:

                cout << "\nProgram Ended.\n";
                break;


            default:

                cout << "\nInvalid Choice!\n";
        }

    } while (choice != 5);

    return 0;
}
