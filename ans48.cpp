#include<bits/stdc++.h>
using namespace std;
int solution(vector<int> &arr){
    int n = arr[0];
    for(int i=1;i<arr.size();i++){
        n = n^arr[i];
    }
    return n;
}
int main()
{
    int n;
    cout<<"enter number of elements : ";
    cin>>n;
    vector<int> arr(n);
    cout<<"enter the elements : ";
    for(int i=0;i<n;i++) cin>>arr[i];
    cout<<"the odd occuring element is : "<<solution(arr)<<endl;
return 0;
}