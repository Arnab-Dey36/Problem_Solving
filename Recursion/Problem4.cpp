#include<iostream>
using namespace std;


/* Problem: Print Number 1 to N ODD Number */

void printOddNumber(int num,int N){
    //Base Case
    if(num == N ){
        cout<<num;
        return;
    }
    cout<<num<<" ";
    printOddNumber(num+2,N);
}

void printOddNumberOne_To_N(int num){
    //Base Case
    if(num == 1 ){
        cout<<1<<" ";
        return;
    }
    printOddNumberOne_To_N(num - 2);
    cout<<num<<" ";
}

int main(){

    int n ;
    cout<<"Enter Value: ";
    cin>>n;
    /* If User input Odd Number then this function call other wise 
    it throw invalid number.
    */
    if(n%2 == 1){
        printOddNumber(1,n);
        printOddNumberOne_To_N(n);
    }
    else{
        cout<<"Invalid-Number!!";
    }

    return 0;    
}