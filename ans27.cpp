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
    int n1,n2,m1,m2;
    cout<<"enter dimension of matrix one r X c : ";
    cin>>m1>>n1;
    vector<vector<int>> arr1(m1,vector<int>(n1));
    matInput(arr1,m1,n1);
    cout<<"enter dimension of matrix two r X c : ";
    cin>>m2>>n2;
    vector<vector<int>> arr2(m2,vector<int>(n2));
    matInput(arr2,m2,n2);
    vector<vector<int>> ans(m1,vector<int>(n2));

    if(m2!=n1){
        cout<<"Matrix multiplication is not possible ";
        return 0;
    }
    else{
        for(int i =0;i<m1;i++){
            for(int j=0;j<n2;j++){
                ans[i][j] = 0;
                for(int k=0;k<n1;k++){
                    ans[i][j] += arr1[i][k] * arr2[k][j];
                }
            }
        }
    }
    cout<<"ans : "<<endl;
    for(auto i: ans){
        for(auto j: i) cout<<j<<" ";
        cout<<endl;
    }

return 0;
}