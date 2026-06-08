/*1.single
2.Multiple
3.Multilevel
4.Hierarchical
5.Hybrid*/

#include<iostream>
using namespace std;

class Person{
public:
    string name;
};

class Student : public Person{
public:
    int marks;

    void display(){
    cout<<"Name:"<<name<<endl;
    cout<<"Marks:"<<marks<<endl;
    }
};
int main(){
Student s;
s.name = "Hetvi";
s.marks=90;

s.display();

return 0;
}
