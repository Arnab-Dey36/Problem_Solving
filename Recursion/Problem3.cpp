#include<iostream>
using namespace std;


/* Problem: Print Number 1 to N Even */

void printEvenNumber(int num,int N){
    //Base Case
    if(num == N ){
        cout<<num;
        return;
    }
    cout<<num<<" ";
    printEvenNumber(num+2,N);
}

void printEvenNumberOne_To_N(int num){
    //Base Case
    if(num == 2 ){
        cout<<2<<" ";
        return;
    }
    printEvenNumberOne_To_N(num - 2);
    cout<<num<<" ";
}

int main(){

    int n ;
    cout<<"Enter Value: ";
    cin>>n;

    /* You Can Wright both case to handle odd number input*/
    if(n%2 == 1){
        n--;
    }
                /* ======= ORR ======== */
    // if(n%2 != 0){
    //     cout<<" Invalid Number!!";
    //     return 0;
    // }

    // printEvenNumber(2,n);
    printEvenNumberOne_To_N(n);
}