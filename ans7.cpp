#include<iostream>
using namespace std;
bool check(char c){
    if(c=='a'||c=='e'||c=='i'||c=='o'||c=='u'||c=='A'||c=='E'||c=='I'||c=='O'||c=='U')
    return true;
    return false;
}

int main(){
    char c;
    cout<<"Enter a character : ";
    cin>>c;
    if(c>='A' && c<='Z')
        cout<<"Entered character is Uppercase and "<<(check(c)?"Vowel":"Consonant");
    else{
        if(c>='a' && c<='z')
        cout<<"Entered character is Lowercase and "<<(check(c)?"Vowel":"Consonant");
    else
        cout<<"Entered character is not alphabet";
    }
    
    return 0;
}