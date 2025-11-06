#include<iostream>
using namespace std;
// multilevel inheritance
class grandfather
{
	public:
	void g()
	{
		cout<<"this is grandfather class";
	}
};
class father: public grandfather
{
	public:
		void f()
		{
			cout<<"this is father class";
		}
};
class child: public father
{
	public:
		void c()
		{
			cout<<"this is child class";
		}
};
int main()
{
	grandfather g1;
	father f1;
	child c1;
	g1.g();
	f1.f();
	c1.c();
	
	
	
}

