#include<iostream>
using namespace std;
class student
{
	public:
	  int rollno;
	  string name;
	  student(int r,string n)
	  {
	  	rollno=r;//parametric constructor
	  	name=n;
      }
      void show()
      {
      	cout<<"the rollno of student is:"<<rollno<<endl;
      	cout<<"the name of the student is:"<<name<<endl;
      }
 };
	int main()
	{
	student s(101,"sam");	
	s.show();
	return 0;
	}

