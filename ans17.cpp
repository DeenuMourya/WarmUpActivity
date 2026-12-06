#include<iostream>
using namespace std;
bool check(int n ){
    int i=2;
    while(i<=(n/2))//can run till sqrt(n) but lib functions are not allowed
    {
        if(n%i==0)
            return false;
        i++;
    }
    return true;
}
int main(){
    int n;
    cout<<"enter a number : ";
    cin>>n;
    for(int i=2;i<=n;i++)
    {
        if(check(i)){
            if(n%i==0)
                cout<<i<<' ';
        }
    }
}