#include<iostream>
using namespace std;


/* Problem: Calculate Sum of N natural Number  */

int sumofN_naturalNumber(int num){
    //Base Case
    if(num == 1 || num == 0){
       
        return 1;
    }

    return sumofN_naturalNumber(num-1) + num ;
    
}



int main(){

    int n ;
    cout<<"Enter Value: ";
    cin>>n;

    //For negative case handle
    if(n<0){
        cout<<"Sum is not possible!!"<<endl;
    }
    
    cout<<sumofN_naturalNumber(n);

    return 0;    
}