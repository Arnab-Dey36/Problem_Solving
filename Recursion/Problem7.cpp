#include<iostream>
using namespace std;


/* Problem: Calculate Power of 2  */

int calculatePower(int num ,int n){
    //Base case
    if(n == 0) return 1;
    
    if(n==1) return num;
    
    return num * calculatePower(num,n-1);
}




int main(){

    int n ;
    cout<<"Enter Value: ";
    cin>>n;

    //For negative case handle
    if(n<0){
        cout<<"Your Input is Invalid..Please Enter Valid Input..."<<endl;
    }
    
    cout<<calculatePower(2,n);

    return 0;    
}