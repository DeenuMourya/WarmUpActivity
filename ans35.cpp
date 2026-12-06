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
    for(auto i:m){
        cout<<i.first<<"'s Frequency is : "<<i.second<<endl;
    }

return 0;
}