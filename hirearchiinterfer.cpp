#include<iostream>
using namespace std;
class A
{
	public:
		void a()
		{
			cout<<"parent"<<endl;
		}
		
};
class B: public  A
{
	public:
		void b()
		{
			cout<<"child of a"<<endl;
		}
};
class C: public A
{
	public:
		void c()
		{
			cout<<" c is the child of a"<<endl;
		}
};
class D: public A
{
	public:
		void d()
		{
			cout<<"d is the child of a"<<endl;
		}
};
int main()
{
	A a1;
	B b1;
	C c1;
	D d1;
	a1.a();
	b1.b();
	c1.c();
	d1.d();
	
}
