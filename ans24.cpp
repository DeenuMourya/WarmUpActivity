#include<bits/stdc++.h>
using namespace std;
int main()
{
    int s; 
    cout<<"size of array : ";
    cin>>s;
    int arr[s];
    cout<<"enter element : ";
    for(int i=0;i<s;i++)
    cin>>arr[i];
    int max = arr[0];
    for(int i=1;i<s;i++)if(arr[i]>max) max = arr[i];//not needed in case of map or unordered_map

    int freq[max+1] = {0};//can also use map or unordered_map "not good if elements are larger number "
    
    for(int i=0;i<s;i++)
        freq[arr[i]]++;

    for(int i=0;i<=max;i++)
        if(freq[i]!=0)
            cout<<i<<"'s Frequency is : "<<freq[i]<<endl;
    
return 0;
}