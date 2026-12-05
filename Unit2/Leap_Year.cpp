#include <bits/stdc++.h>
using namespace std;

int main() {
	int a;
	cin>>a;
	if((a%4==0 && a%100!=0)||(a%400==0))
	{
	  cout<<"This year is Leap Year";
	}
	else
	cout<<"This year is not a Leap Year";

}