#include<iostream>
using namespace std;
int main()
{
	int sum=0,n;
	cout<<"enter n value";
	cin>>n;
	for(int i=1;i<n;i++)
	{
		if(n%i==0)
		{
			sum+=i;
		}
	}
	if(sum==n)
{
	cout<<"perfect number"<<endl;
}
else
{
	cout<<"not a perfect nnumber" <<endl;
}
}
