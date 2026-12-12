#include <iostream>
#include <vector>
#include <string>
#include <iomanip>
#include <limits>
#include <fstream>

using namespace std;

int choice;

vector<string> ID;
vector<string> name;
vector<float> subj1;
vector<float> subj2;
vector<float> subj3;

string n, I;
float s1, s2, s3;

int main()
{

    ifstream chk1("studentRecords.txt");

    if (chk1.is_open())
    {
        while (getline(chk1, n))
        {
            if (!getline(chk1, I))
                break;

            if (!(chk1 >> s1))
                break;

            if (!(chk1 >> s2))
                break;

            if (!(chk1 >> s3))
                break;

            chk1.ignore(numeric_limits<streamsize>::max(), '\n');

            name.push_back(n);
            ID.push_back(I);
            subj1.push_back(s1);
            subj2.push_back(s2);
            subj3.push_back(s3);
        }

        chk1.close();
    }
    else
    {
        cout << "Unable to open studentRecords.txt" << endl;
    }

    do
    {
        cout << "=================================" << endl;
        cout << "      STUDENT GRADE MANAGER      " << endl;
        cout << "=================================" << endl;
        cout << "1. Add Student\n2. View All Students\n3. Search Student\n4. Calculate Class Average\n5. Exit\n\nEnter your choice" << endl;

        cin >> choice;

        if (cin.fail())
        {

            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid Option!" << endl;
            continue;
        }

        switch (choice)
        {
        case 1:
        {

            bool door = false, gate = true, g = true;

            cout << "=================================" << endl;
            cout << "         ADD STUDENT DATA        " << endl;
            cout << "=================================" << endl;

            cout << "Enter ID of student : ";
            cin.ignore();

            do
            {
                door = false;
                getline(cin, I);

                for (int i = 0; i < ID.size(); i++)
                {
                    if (I == ID[i])
                    {
                        door = true;
                        break;
                    }
                }

                if (door)
                {
                    cout << "ID already exists" << endl;
                    cout << "Re-enter ID: ";
                }
                else
                {
                    ID.push_back(I);
                    gate = false;
                }

            } while (gate);

            cout << "Enter name of student : ";
            getline(cin, n);
            name.push_back(n);

            cout << "Enter 1st Subject's marks : ";

            do
            {
                cin >> s1;

                if (cin.fail())
                {
                    cout << "Invalid input!\nRe enter Marks: ";
                    cin.clear();
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                    continue;
                }
                else if (s1 >= 0 && s1 <= 100)
                {
                    subj1.push_back(s1);
                    g = false;
                }

                else
                {
                    cout << "Invalid Marks\nRe - enter Subject 1 marks : ";
                }
            } while (g);

            g = true;

            cout << "Enter 2nd Subject's marks : ";

            do
            {
                cin >> s2;

                if (cin.fail())
                {
                    cout << "Invalid input!\nRe enter Marks: ";
                    cin.clear();
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                    continue;
                }

                else if (s2 >= 0 && s2 <= 100)
                {
                    subj2.push_back(s2);
                    g = false;
                }
                else
                {
                    cout << "Invalid Marks\nRe - enter Subject 2 marks : " << endl;
                }
            } while (g);

            g = true;

            cout << "Enter 3rd Subject's marks : ";

            do
            {
                cin >> s3;

                if (cin.fail())
                {
                    cout << "Invalid input!\nRe enter Marks: ";
                    cin.clear();
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                    continue;
                }

                else if (s3 >= 0 && s3 <= 100)
                {
                    subj3.push_back(s3);
                    g = false;
                }
                else
                {
                    cout << "Invalid Marks\nRe - enter Subject 3 marks : " << endl;
                }
            } while (g);

            ifstream checkFile("studentData.txt");
            bool swt = false;
            if (checkFile.peek() == EOF)
            {
                swt = true;
            }

            ofstream myData("studentData.txt", ios::app);
            if (myData.is_open())
            {
                if (swt)
                {
                    myData << "======================================================================================================================" << endl;
                    myData << "                                                    ALL STUDENT DATA                                                  " << endl;
                    myData << "======================================================================================================================" << endl;

                    myData << left << setw(8) << "Sr.No." << setw(22) << "Name" << setw(22) << "ID" << setw(22) << "Subject 1 Marks" << setw(22) << "Subject 2 Marks" << right << setw(22) << "Subject 3 Marks" << endl;
                    myData << "----------------------------------------------------------------------------------------------------------------------" << endl;
                }
                checkFile.close();

                for (int i = ID.size() - 1; i < ID.size(); i++)
                {

                    myData << left << setw(8) << i + 1 << setw(22) << name[i] << setw(22) << ID[i] << setw(22) << subj1[i] << setw(22) << subj2[i] << right << setw(22) << subj3[i] << endl;
                    if (!myData)
                    {
                        cout << "Unable to write data in studentData.txt" << endl;
                        break;
                    }
                }
                myData.close();
                if (!myData)
                {
                    cout << "Error while closing studentData.txt!" << endl;
                }
            }
            else
            {
                cout << "Unable to open studentData.txt" << endl;
            }

            ofstream data("studentRecords.txt", ios::app);

            if (data.is_open())
            {
                for (int i = name.size() - 1; i < name.size(); i++)
                {
                    data << name[i] << endl;
                    data << ID[i] << endl;
                    data << subj1[i] << endl;
                    data << subj2[i] << endl;
                    data << subj3[i] << endl;
                }

                if (!data)
                {
                    cout << "Error while saving student records!" << endl;
                }

                data.close();
                if (!data)
                {
                    cout << "Error while closing studentRecords.txt" << endl;
                }
            }
            else
            {
                cout << "Unable to open studentRecords.txt!" << endl;
            }

            break;
        }

        case 2:
        {
            if (ID.empty())
            {
                cout << "No Student Data" << endl;
            }
            else
            {
                cout << "======================================================================================================================" << endl;
                cout << "                                                    ALL STUDENT DATA                                                  " << endl;
                cout << "======================================================================================================================" << endl;

                cout << left << setw(8) << "Sr.No." << setw(22) << "Name" << setw(22) << "ID" << setw(22) << "Subject 1 Marks" << setw(22) << "Subject 2 Marks" << right << setw(22) << "Subject 3 Marks" << endl;
                cout << "----------------------------------------------------------------------------------------------------------------------" << endl;

                for (int i = 0; i < ID.size(); i++)
                {

                    cout << left << setw(8) << i + 1 << setw(22) << name[i] << setw(22) << ID[i] << setw(22) << subj1[i] << setw(22) << subj2[i] << right << setw(22) << subj3[i] << endl;
                }
            }
            break;
        }

        case 3:
        {
            if (ID.empty())
            {
                cout << "No Data" << endl;
            }
            else
            {
                bool found = false;
                string tofind;
                cout << "Enter the ID of the student to search: ";
                cin.ignore();
                getline(cin, tofind);

                for (int i = 0; i < ID.size(); i++)
                {
                    if (tofind == ID[i])
                    {
                        cout << left << setw(8) << "Sr.No." << setw(22) << "Name" << setw(22) << "ID" << setw(22) << "Subject 1 Marks" << setw(22) << "Subject 2 Marks" << right << setw(22) << "Subject 3 Marks" << endl;
                        cout << "----------------------------------------------------------------------------------------------------------------------" << endl;
                        cout << left << setw(8) << i + 1 << setw(22) << name[i] << setw(22) << ID[i] << setw(22) << subj1[i] << setw(22) << subj2[i] << right << setw(22) << subj3[i] << endl;
                        found = true;
                    }
                }
                if (found)
                {
                    cout << "Data found successfuly !" << endl;
                }
                else
                {
                    cout << "Data not found" << endl;
                }
            }
        }

        break;

        case 4:
        {
            if (ID.empty())
            {
                cout << "No Data Found" << endl;
            }
            else
            {
                float s1tot = 0, s2tot = 0, s3tot = 0;
                float s1avg, s2avg, s3avg;

                for (int i = 0; i < subj1.size(); i++)
                {
                    s1tot = s1tot + subj1[i];
                }
                for (int i = 0; i < subj2.size(); i++)
                {
                    s2tot = s2tot + subj2[i];
                }
                for (int i = 0; i < subj3.size(); i++)
                {
                    s3tot = s3tot + subj3[i];
                }
                s1avg = s1tot / subj1.size();
                s2avg = s2tot / subj2.size();
                s3avg = s3tot / subj3.size();
                cout << "================================" << endl;
                cout << "   CLASS AVERAGE REPORT   " << endl;
                cout << "================================" << endl;
                cout << "Subject 1 Average: " << s1avg << endl;
                cout << "Subject 2 Average: " << s2avg << endl;
                cout << "Subject 3 Average: " << s3avg << endl;
                cout << "--------------------------------" << endl;
                cout << "Overall class average: " << (s1tot + s2tot + s3tot) / (3 * subj1.size()) << endl;
                cout << "--------------------------------" << endl;
            }

            break;
        }

        case 5:
            cout << "Exited the programme" << endl;
            break;

        default:
            cout << "Invalid Option!" << endl;
            break;
        }
    } while (choice != 5);
}
