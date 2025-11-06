#include<iostream>
using namespace std;
class student
{
	public:
		int a,b;
		add(int x,int y)
		{
        	a=x;
	     	b=y;
		}
		void add()
		{
			cout<<"enter a,b values";
			cin>>a>>b;
			cout<<"sum:"<<a+b<<endl;
		}
};
int main()
{
	student s;
    s.add();
	return 0;	
}
