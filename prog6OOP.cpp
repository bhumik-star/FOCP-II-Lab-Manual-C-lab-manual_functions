#include<iostream>
using namespace std;

class Student{
    int rollNo;
    string name;
    int m1,m2,m3;
    public:
    void input(){
        cout << "Enter Roll No, name, marks1,marks2 &marks3";
        cin >> rollNo>>name>>m1>>m2>>m3;
    }
    int calculateTotal()
    {return (m1+m2+m3);}
    void displayDetails(){
        cout<<"\n Rollno: "<<rollNo<<"\n Name: "<<name;
        cout<<"\n Marks 1: "<<m1<<"\n Marks 2: "<<m2<<"\n Marks 3: "<<m3;
        cout<<"\n Total Marks: "<<calculateTotal();
    }
};
int main(){
    Student s1;
    s1.input();
    s1.displayDetails();

}