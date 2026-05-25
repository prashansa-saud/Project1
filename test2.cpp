#include<iostream>
using namespace std;
class Student {
  public:
    string name;
    int age;
    string address;
};
int main() {
    Student s1;
    // changing the access specifier to public allows us to access the members of the class directly without using any member functions.
    s1.name="Prashansa";
    s1.age=18;
    s1.address="Mahendranagar";
    
    cout<<"Name: "<<s1.name<<endl;
    cout<<"Age: "<<s1.age<<endl;
    cout<<"Address: "<<s1.address<<endl;
    return 0;
}