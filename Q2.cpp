#include<iostream>
using namespace std;
void swapreference(int &a,int &b){
    cout<<"In swap: "<<a<<b<<endl;
    int temp = a;
    a=b;
    b=temp;
    cout<<"In after swap: "<<a<<b<<endl;
}
void swap(int a,int b){
    cout<<"In swap: "<<a<<b<<endl;
    int temp = a;
    a=b;
    b=temp;
    cout<<"In after swap: "<<a<<b<<endl;
}
int main(){
    int x,y;
    cin>>x>>y;
    cout<<"in main: "<<x<<y<<endl;
    swap(x,y);
    cout<<"In main: "<<x<<y<<endl;
    swapreference(x,y);
    cout<<"In main: "<<x<<y;
    return -1;
}