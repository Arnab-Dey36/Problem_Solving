#include<iostream>
using namespace std;


/* Problem: Print Number N to 1 */

void printNumber(int n){
    //Base Case
    if(n == 1 ){
        cout<<1;
        return;
    }
    cout<<n<<" ";
    printNumber(n-1);
}

int main(){

    int n ;
    cout<<"Enter Value: ";
    cin>>n;

    printNumber(n);
}