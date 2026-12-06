#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    getline(cin,s);
    
    int i =0,j=0;
    while(j!=s.length()){
        while(s[j]!=' '&& j<s.length()){
            s[i++]=s[j++];
        }
        while(s[j]==' '){
            j++;
        }
        if(j<s.length())
        {while(i<s.length())s[i++] = ' ';}
        s[i++] = ' ';

    }
    cout<<s<<endl;
return 0;
}