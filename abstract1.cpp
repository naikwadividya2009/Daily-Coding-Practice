#include<iostream>
using namespace std;
class base
{
	public:
		int r;
		float pi=3.14;
		virtual void area()=0;
		
};
class derived:public base
{
	public:
		void area()
		{
			cout<<"Enter r="<<endl;
			cin>>r;
			float area1=pi*r*r;
			cout<<"Area of circle="<<area1<<endl;
		}
};
int main()
{
	derived d1;
	d1.area();
}