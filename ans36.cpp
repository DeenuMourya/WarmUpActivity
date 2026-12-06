#include<bits/stdc++.h>
using namespace std;
int main()
{
   string s ;
   getline(cin,s);
    map<char,int> m;
    for(int i =0;i<s.length();i++){
        if(s[i]>='A'&&s[i]<='Z'||s[i]>='a'&&s[i]<='z'){
            m[s[i]]++;
        }
    }
    int c = 0;
    char ch;
    for(auto i:m){
        if(i.second>c){ch = i.first;
        c = i.second;}
    }
    cout<<"Most frequent character is : "<<ch<<" with frequency : "<<c<<endl;
return 0;
}