// Create a program that takes multiple numbers as input and calculates their sum while using
//  Continue to skip negative num bers and break to stop input if the user enters a specific value.
#include<iostream>
using namespace std;
int main(){
    int num,sum=0;
    do{
        cin>>num;
        if(num<0){
            cout<<"Negative Skipped";
            continue;
        }
        sum += num;
        cout<<"sum: "<<sum<<endl;
    }while(num!=67);
}
