#include<iostream>
using namespace std;
class student
{
	int roll_no;
	string name;
	public: void getdata()
	{
		cout<<"enter roll_no and name";
		cin>>roll_no>>name;
	}
	void display()
	{
		cout<<"roll_no:"<<roll_no<<"name:"<<name<<endl;
	}
};
int main()
{
	student s[3];
	for(int i=0;i<3;i++)
	{
		s[i].getdata();
	}
	cout<<"student details:"<<endl;
	for( int i=0;i<3;i++)
	{
		s[i].display();
	}
	return 0;
}
