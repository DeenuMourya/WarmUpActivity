#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter a number : ";
    cin>>n;
    int l=n%10;
    int a=0;
    while(n>10){
        a += (n%10)*10;
        n/=10;//due
        
    }
    cout<< a<<endl;

}