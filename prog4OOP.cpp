#include<iostream>
using namespace std;
class Car{
string brand;
int price;
string category;
int make_year;
public:
void uinput()
{
cout<<"Enter Brand, price, category, make_year: "<<endl;
cin>>brand>>price>>category>>make_year;
}
void output(){
    cout<<"Brand: "<<brand<<endl<<"Price: "<<price<<endl<<"Category: "<<category<<endl<<"Make Year: "<<make_year<<endl;
}
};
int main(){
Car c1,c2;
c1.uinput();
c2.uinput();
c1.output();

c2.output();
return 0;
}