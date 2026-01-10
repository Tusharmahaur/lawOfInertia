#include <iostream>
#include <bits/stdc++.h>
using namespace std;

double x;
int n;

long long factorial(int n){
    if(n == 0 || n == 1){
        return 1;
    }
    return n*factorial(n-1);
}

long long table(int n){
    if(n == 1 || n == 0){
        return 1;
    }
    
    
    return factorial(n)+(pow(-1,n))*(table(n-1))/*(pow(x,n))+(pow(-1,n-1))*table(n-2);*/;
}


int main(){
    

    cout<<"Enter the number of term to print : ";
    cin>>n;
    cout<<"Enter the value of these function : ";
    cin>>x;
    
    cout<<"your table is calculation : "<<table(n)<<endl;

    return 0;
}

