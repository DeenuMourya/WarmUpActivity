#include<bits/stdc++.h>
using namespace std;
void print(int *a, int n ,int s)
{
    if(n==s)
    {cout<<"\tarray ended "<<endl;
    return ;}
    cout<<a[n]<<' ';
    print(a,n+1,s);
}
int main()
{
    int s;
    cout<<"size of array : ";
    cin>>s;
    int a[s];
       cout<<"enter element : ";
    for(int i=0;i<s;i++)     
        cin>>a[i];
    int n=0;
    print(a,n,s);
    
return 0;
}