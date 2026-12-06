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
    cout<<"Number : ";
    cin>>n;
    int sum = 0;//consider that 1 is not a prime number
    while(n>1)
    {
        if (check(n))
        sum+=n;
        n--;
    }
    cout<<"sum of prime numbers is  : "<<sum;
}