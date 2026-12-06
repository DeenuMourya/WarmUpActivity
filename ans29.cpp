#include<bits/stdc++.h>
using namespace std;
void matInput(vector<vector<int>> &a, int r, int c)
{
    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        {
            cin>>a[i][j];
        }
    }
}
int main()
{
    int n1,m1;
    cout<<"enter dimension of matrix one r X c : ";
    cin>>m1>>n1;
    vector<vector<int>> arr1(m1,vector<int>(n1));
    int ans ;
    for(auto i:arr1){
        for(auto j:i) cout<<j<<" ";
        cout<<endl;
    }

    for(int i=0;i<m1;i++){
        for(int j=0;j<m1;j++){
            
        }
    }
return 0;
}