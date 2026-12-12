#include<iostream>
using namespace std;


/* Problem: Print Number 1 to N */

// void printNumberfrom1toN(int num, int N){
//     //Base Case
//     if(num == N ){
//         cout<<num;
//         return;
//     }
//     cout<<num<<" ";
//     printNumberfrom1toN(num+1,N);
// }

void printNumberfrom1toN(int num){
    //Base Case
    if(num == 1 ){
        cout<<1<<" ";
        return;
    }
    
    printNumberfrom1toN(num-1);
    cout<<num<<" ";
}

int main(){

    int n ;
    cout<<"Enter Value: ";
    cin>>n;

    // printNumberfrom1toN(1,n);
    printNumberfrom1toN(n);
}