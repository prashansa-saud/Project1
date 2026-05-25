#include<iostream>
using namespace std;
class Student {
  private:
    string name;
    int age;
    string address;
};
int main() {
    Student s1;
    s1.name="Prashansa";
    s1.age=18;
    s1.address="Mahendranagar";
    
    cout<<"Name: "<<s1.name<<endl;
    cout<<"Age: "<<s1.age<<endl;
    cout<<"Address: "<<s1.address<<endl;
    return 0;
}