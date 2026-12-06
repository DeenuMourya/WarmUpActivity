#include<bits/stdc++.h>
using namespace std;
int fact(int n){
    int ans = 1;
    if(n==0)
        return 1;
    else
    for(int i=1;i<=n;i++)
        ans *= i;
    return ans;
}
int com(int a,int b)
{
    return fact(a)/(fact(b)*fact(a-b));
}
int main()
{
int n; 
cout<<"Enter a number : ";
cin>>n;
for(int i=0;i<=n;i++)
{
    for(int k=0;k<=(n-i);k++)
            cout<<' ';
    for(int j=0;j<=i;j++)
    {   

        cout<<com(i,j)<<' ';
    }
    cout<<endl;
}
return 0;
}