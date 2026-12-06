#include<iostream>
using namespace std;
int main(){
    int n[10] ={0};
    int a; 
    cout<<"enter a number : "; 
    cin>>a;
    int b = a;
    while(b!=0)
    {
        n[b%10]++;
        b/=10;
    }
    for(int i=0;i<10;i++)
    cout<<i<<" : "<<n[i]<<endl;
    return 0;
}