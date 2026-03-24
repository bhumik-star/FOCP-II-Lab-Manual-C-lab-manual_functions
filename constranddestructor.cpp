#include<iostream>
using namespace std;
class A{
    int x;
    int y;
    public:
    A();
    A(int);
    A(int,int);
    ~A();
    void display();
};

A::A()
{   x=0;
    y=0;
    cout<<"Empty Called"<<endl;}
A::A(int n1):x(n1),y(n1)
{cout<<"Single Called"<<endl;}
A::A(int n1,int n2):x(n1),y(n2)
{cout<<"Double Called"<<endl;}
void A::display(){
    cout<<"X="<<x<<" Y="<<y<<endl;
}
A::~A()
{cout<<"Destructor Called"<<endl;}   
int main(){
    A a1, a2(5), a3(5,10);
    a1.display();
    a2.display();
    a3.display();
    return 0;
}