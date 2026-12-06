#include<iostream>
using namespace std;
int main(){
    
    int n;
    cout<<"enter a number : ";
    cin>>n;
    int a=n;
    int ans =0;
    while(a!=0)
    {
        ans = ans*10 + a%10;
        a/=10;
    }
    if(ans==n)
        cout<<"palindrome";
    else
        cout<<"not palindrome";
}