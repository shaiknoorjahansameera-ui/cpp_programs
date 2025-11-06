#include<iostream>
using namespace std;
int main()
{
	int n;
	 cout<<"enter n value";
	 cin>>n;
	 reverse=0;
	 temp=n;
	 while(temp>0)
	 {
	 	int digit=temp%10;
	 	reverse number=reverse number*10+digit;
	 	temp=temp/10;
	 }
	 if(n==reverse number)
	 {
	 	cout<<"n is a palindrome";
	 }
	 else
	 {
	 	cout<<"n is not a palindrome";
	 }
}
