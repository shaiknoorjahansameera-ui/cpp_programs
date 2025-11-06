#include<iostream>
using namespace std;
template<typename T>
	T MAX(T a,T b)
	{
	return (a>b) ? a:b;
	}
	int main()
	{
		cout<<"min of two numbers"<<MAX(5,9)<<endl;
	}


