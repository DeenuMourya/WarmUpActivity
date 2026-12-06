#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter a number : ";
    cin>>n;
    int l = 1;
    int t = 10;
    while(n%(t)!=n){l++;t*=10;}
    t= n;//reusing t to store original number copy
    int sum = 0;
    while(t>0){
        int n=1;
        for(int i=0;i<l;i++)
        n*=t%10;        
        sum += n;
        t/=10;
    }
    if(sum==n)
        cout<<"armstrong";
    else
        cout<<"not armstrong";

}