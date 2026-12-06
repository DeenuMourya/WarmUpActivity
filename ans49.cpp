#include<bits/stdc++.h>
using namespace std;
int solution(int x, int y ,int d){
    int count = 0;
    if(x==y) return 0;
    do{
        count++;
        x += d;
    }while(x<=y);
    return count;
}
int main()
{
    int x,y,d;
    cout<<"Enter X value : ";
    cin>>x;
    cout<<"Enter Y value : ";
    cin>>y;
    cout<<"Enter D value : ";
    cin>>d;
    cout<<"The number of jumps required : "<<solution(x,y,d)<<endl;

return 0;
}