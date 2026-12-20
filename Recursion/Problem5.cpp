#include<iostream>
using namespace std;


/* Problem: Calculate Factorial of any Number  */

int factorialNumber(int num){
    //Base Case
    if(num == 1 || num == 0){
       
        return 1;
    }

    return num * factorialNumber(num-1);
    
}



int main(){

    int n ;
    cout<<"Enter Value: ";
    cin>>n;
    
    //For negative case handle
    if(n<0){
        cout<<"Factorial is not possible!!"<<endl;
    }
    

    cout<<factorialNumber(n);

    return 0;    
}