#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter a number : ";
    cin>>n;
    int a = 0;
    int b = 1;
    while(a<=n){
        cout<<a<<' ';
        int c = a+b;
        a = b;
        b = c;
    }
}