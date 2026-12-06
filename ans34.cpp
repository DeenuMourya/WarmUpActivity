#include<bits/stdc++.h>
using namespace std;
void swap(char &a, char &b){
    char temp = a;
    a = b;
    b = temp;
}
void strrev(string &s){
    int n = s.length();
    for(int i=0;i<n/2;i++)
        swap(s[i],s[n-i-1]);
}
int main()
{
    string s;
    getline(cin,s);
    strrev(s);
    int j=0,i=0;
    while(j!=s.length()){
        if(s[i]!=' '){
            i++;
        }
        else{
            int k = i;
            for(int a =0;a<(i-j)/2;a++){
                swap(s[j],s[k]);
                j++;
                k--;
            }
            j = i+1;
            i++;
        }
    }
    cout<<s; 
return 0;
}