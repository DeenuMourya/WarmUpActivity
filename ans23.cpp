#include<bits/stdc++.h>
using namespace std;
void asum(int *a, int n ,int s,int &sum)
{
    if(n==s)
    return ;
    sum +=a[n];
    asum(a,n+1,s,sum);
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
    int sum =0;
    asum(a,n,s,sum);
    cout<<"sum of all elements in the array is  : "<<sum<<endl;
    
return 0;
}