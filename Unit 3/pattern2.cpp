#include <bits/stdc++.h>
using namespace std;

int main() {
	int i,j,k;
	for(int i=1;i<=5;i++)
	{
	    for(int j=1;j<=5-i;j++)
	    {
	        cout<<" ";
	    }
	    for(k=1;k<=i;k++)
	    {
	        cout<<"@";
	    }
	    cout<<endl;
	}

}
