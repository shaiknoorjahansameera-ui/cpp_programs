#include<iostream>
using namespace std;
int main()
{
	int n;
	cout<<"enter n value";
	cin>>n;
	int reverse=0;
	int temp=n;
	while(temp>0)
	{
		int digit=temp%10;
		reverse+=digit*digit*digit;
		temp=temp/10;
	}
	if(n==reverse)
	{
		cout<<"n is a armstrong number";
	}
	else
	{
		cout<<"n is not  a armstrong number";1
	}}
