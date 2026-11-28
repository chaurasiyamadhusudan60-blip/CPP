#include<bits/stdc++.h>
using namespace std;

int main ()
{
    float Basic_Salary,HRA,DA,PF,GS;
    cin>>Basic_Salary;
    HRA=(25*Basic_Salary)/100;
    DA=(150*Basic_Salary)/100;
    PF=(15*Basic_Salary)/100;
    GS=Basic_Salary+HRA+DA-PF;
    cout<<GS;
    return 0;
}