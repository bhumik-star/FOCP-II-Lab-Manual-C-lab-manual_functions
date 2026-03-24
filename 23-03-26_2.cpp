#include<iostream>
using namespace std;
class A{
    int a1;
    void display_msg()
    {cout<<"\n Base Class: ";}
    public:
    A(){
        cout<<"\n A defualt constructor: ";a1=150;
    }
    void display(){
        cout<<"\nVar = "<<a1;
    }

};
class B:public A{
    int a2;
    public:
    B(){cout<<"\nB defualt constructor"; 
        a2=280;}
    
    void display_b()
    {cout<<"\n var2 = "<<a2;}
};
int main(){
    B obj1;
    obj1.display();
    // obj1.display_msg();
    obj1.display_b();
    return 0;

}