#include<iostream>
using namespace std;
class student
{
	public:
		int a,b,c,d;
		student(int x,int y)//parametrized const
		{
			 a=x;
			 b=y;
		}
		student(int A,int B,int C)
		{
			a=A;
			b=B;
			c=C;
		}
		student(int p,int q,int r,int s)
		{
			a=p;
			b=q;
			c=r;
			d=s;
		}
		void add()
		{
			return a+b;
			return a+b+c;
			return a+b+c+d;
		}
};
int main()
{
	int x,y,A,B,C,p,q,r,s;
	cout<<"enter x,y values:"<<endl;
	cin>>x>>y;
	add a(x,y);
	cout<<"the addition of two numbers"<<a.add();
	
	
}
