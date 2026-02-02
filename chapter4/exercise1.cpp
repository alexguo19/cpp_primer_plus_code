#include<iostream>
#include<cstring>
using namespace std;
struct student_info{
    char first_name[20];
    char last_name[20];
    char grade;
    int age;
};

int main()
{
    student_info student;
    cout << "What is your first name? ";
    cin.getline(student.first_name, 20);
    cout << "What is your last name? ";
    cin.getline(student.last_name, 20);
    cout << "What letter grade do you deserve? ";
    cin >> student.grade;
    cout << "What is your age? ";
    cin >> student.age;
    cout << "Name: " << student.last_name << ", " << student.first_name << endl;
    cout << "Grade: " << static_cast<char>(student.grade + 1) << endl;
    cout << "Age: " << student.age << endl;
    return 0;
}

