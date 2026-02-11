#include<iostream>
using namespace std;
bool isPrime(int n){
    int flag =0;
    for(int i=2;i<n/2;i++){
        if(n%i==0){ flag =1;}
        else flag=0;
        if(flag==0) return false;
        else return true;
    }
}
int main(){
    int a;
    cout<<"Enter number: ";
    cin>>a;
    if(isPrime(a)){
        cout<<"Prime";
    }
    else cout<<"Not Prime";

    return 0;

}