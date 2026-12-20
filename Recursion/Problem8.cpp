#include<iostream>
using namespace std;


/* Problem: Calculate Sum of Square of N natural Number  */

int squareSum(int num){
    
    
    if(num==1) return 1;
    
    return (num*num) + squareSum(num-1);
}




int main(){

    int n ;
    cout<<"Enter Value: ";
    cin>>n;

    //For negative case handle
    if(n<0){
        cout<<"Your Input is Invalid..Please Enter Valid Input..."<<endl;
    }
    
    cout<<squareSum(n);

    return 0;    
}