//creat a function to given the factorial value

#include <iostream>
#include <bits/stdc++.h>
using namespace std;

class Solution{
    public:
        string fact(string &num){
            
            long long int n = stoi(num);
            double cofficient = 1;
            for(int i = 1; i<=n; i++){
                cofficient = cofficient*i;

            }
            return to_string(cofficient);
        }

};

int main(){
    Solution T;
    string num; 
    cout<<"Enter the number : ";
    cin>>num;
    cout<<endl;
    cout<<"Your factorial value is : "<<T.fact(num)<<endl;
    cout<<endl;
    return 0;
}