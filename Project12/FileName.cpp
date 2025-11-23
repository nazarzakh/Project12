#include<iostream>
#include<fstream>
#include<string>
using namespace std;

class Student
{
    string name;
    string surname;
    int age;
public:
    Student(string n, string s, int a)
    {
        name = n;
        surname = s;
        age = a;
    }
    void Print()
    {
        cout << "Name: " << name << " Surname: " << surname << "\tAge: " << age << endl;
    }
    void Input()
    {
        cout << "Enter Name: ";
        cin >> name;

        cout << "Enter Surname: ";
        cin >> surname;

        cout << "Enter Age: ";
        cin >> age;
    }

    //------------- HW
    void SaveFile()
    {
        ofstream fout("student.txt");
        if (!fout)
        {
            cout << "Error opening file for writing!" << endl;
            return;
        }

        fout << name << " " << surname << " " << age;

        fout.close();
    }

    void LoadFile()
    {
        ifstream fin("student.txt");
        if (!fin)
        {
            cout << "Error opening file for reading!" << endl;
            return;
        }

        fin >> name >> surname >> age;

        fin.close();
    }
};

int main()
{
    Student obj1("Ivan", "Ivanov", 19);

    cout << "=== Initial object ===" << endl;
    obj1.Print();


    obj1.SaveFile();
    cout << "Saved to file.\n";

    cout << "\nEnter NEW data:\n";
    obj1.Input();
    cout << "=== After Input() ===" << endl;
    obj1.Print();


    obj1.LoadFile();
    cout << "\n=== After LoadFile() ===" << endl;
    obj1.Print();

    return 0;
}
