#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    getline(cin,s);
    int words = 1;
    
    for(int i=1;i<s.length();i++){
        if(s[i]==' '&& s[i-1]!=' ')
            words++;
    }
    if(s[s.length()-1]==' ')
        words--;

    cout<<words;

return 0;
}