#include<iostream>
using namespace std;

class Student {
    string name;
    int age;
    string address;
public:void setdata() {
    cout << "Enter name:\n ";
    cin >> name;
    cout << "Enter age:\n ";
    cin >> age;
    cout << "Enter address:\n ";
    cin >> address;
}
void showdata() {
    cout << "Name: " << name << endl;
    cout << "Age: " << age << endl;
    cout << "Address: " << address << endl;
}
};
int main() {
    Student s;
     s.setdata();
    s.showdata();
    return 0;
}