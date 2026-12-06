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
    map<int,int> freq;
    for(int i=0;i<n;i++)    freq[arr[i]]++;
    
    for(auto i:freq) if(i.second == 2) cout<<i.first<<" is duplicate"<<endl;
    
return 0;
}