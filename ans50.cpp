#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n ; 
    cout<<"Enter the number of elements : ";
    cin>>n;
    vector<int> arr(n);
    cout<<"Enter the elements : ";
    for(int i=0;i<n;i++)        cin>>arr[i];
    int sum = (n+1)*(n+2)/2;
    int s = 0;
    for(int i:arr) s+=i;
    cout<<"the missing number from the permutation is : "<<(sum - s) <<endl;

return 0;
}