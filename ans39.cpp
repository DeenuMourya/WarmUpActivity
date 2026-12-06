#include<bits/stdc++.h>
using namespace std;
int solution(int n){
    int count =0;
    int max = count;
    while(n>0){
        if(n%2 == 0){
            count++;
            n/=2;
            if(count>max) max = count;}
        else{
            count = 0;
            n/=2;
        }
}   return max;
}
int main()
{
    int n;
    cout<<"enter a number : ";
    cin>>n;
    cout<<"the longest 0 sequence in bin of number is : "<<solution(n)<<endl;
return 0;
}