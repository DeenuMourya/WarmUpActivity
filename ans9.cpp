#include<bits/stdc++.h>
using namespace std;
int main()
{
    int x2,x1,c;
    cout<<"enter a quadratic eqaution: "<<endl<<"coefficient of x^2 : ";
    cin>>x2;
    cout<<"coefficient of x^1 : ";
    cin>>x1;
    cout<<"constant term : ";
    cin>>c;
    double d = (x1*x2) - 4*x2*c;
    
    double r1  = (-x1 + sqrt(d))/(2*x2);
    double r2  = (-x1 - sqrt(d))/(2*x2);
return 0;
}