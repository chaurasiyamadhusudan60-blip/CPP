#include<bits/stdc++.h>
using namespace std;

int main () {
    float a,b,c,s,A;
    cin>>a>>b>>c;
    s=(a+b+c)/2.0;
    A=sqrt(s*(s-a)*(s-b)*(s-c));
    cout<<"area is :"<<A;
    return 0;
}