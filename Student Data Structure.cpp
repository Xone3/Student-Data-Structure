#include <iostream>
#include <string>
using namespace std;

struct Student {
    string name;
    string dept;
    int idNumber;
};

int main() {
    Student s1;
    s1.name = "Jordan Marcello Limando";
    s1.dept = "Computer Science";
    s1.idNumber = 1141445;

    cout << "Name: " << s1.name << endl;
    cout << "Department: " << s1.dept << endl;
    cout << "ID Number: " << s1.idNumber << endl;
    return 0;
}