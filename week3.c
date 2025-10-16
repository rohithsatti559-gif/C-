#include<iostream>
using namespace std;
int main()
{
	student s[4];
	int i;
	for(i=0;pi<4;i++)
	{
		s[i].getdata();
	}
	for(i=0;i<4;i++)
	{
		s[i].printdata();
	}
	return 0;
}
void student::getdata()
{
	cout<<"Enter Id:"<<end1;
	cin>>sid;
	cout<<"Enter Name"<<end1;
	cin>>name;
	cout<<"Enter Ave"<<end1;
	cin>>Ave;
}
void student::printdata()
{
	cout<<sid<<""<<name<<""<<Ave<<end1;
}
