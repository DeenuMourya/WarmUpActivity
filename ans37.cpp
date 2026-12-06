#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    getline(cin,s);
    
    int i =0,j=0;
    while(j!=s.length()){
        while(j<s.length()&& s[j]!=' '){
            s[i++]=s[j++];
        }
        while(s[j]==' '){
            j++;
        }
        if(j<s.length())
        {while(i<s.length())s[i++] = ' ';}//due
        s[i++] = ' ';

    }
    cout<<s<<endl;
return 0;
}