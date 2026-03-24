#include<iostream>
using namespace std;
int sum(int,int);
float sum(float,float);
double sum(double,double);
int main(){
    float s,a,b;
    cout<<"Enter Number 1: ";
    cin>>a;
    cout<<"Enter Number 2: ";
    cin>>b;
    s = sum(a,b);
    cout<<s;
}
int sum(int a,int b){
    return a+b;
}
float sum(float a,float b){
    cout<<"float ";
    return a+b;
}
double sum(double a,double b){
    return a+b;
}