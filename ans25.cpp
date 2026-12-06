#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cout<<"enter size of array : ";
    cin>>n;
    int arr[n];
    cout<<"enter element : ";
    for(int i=0;i<n;i++)
    cin>>arr[i];
    int max = arr[0];
    for(int i=1;i<n;i++)    if(arr[i]>max) max = arr[i];
    int freq[max+1]={0};//can also use map or set 
    for(int i=0;i<n;i++)    freq[arr[i]]++;

    cout<<"All unique elements in the array : "<<endl;

    for(int i=0;i<=max;i++) if(freq[i]==1) cout<<i<<' '<<endl; 
return 0;
}