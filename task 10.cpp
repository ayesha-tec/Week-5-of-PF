#include<iostream>
using namespace std;
int main()
{
	int temp;
	cout<<"Enter temperature:";
	cin>>temp;
	
	if(temp >= 50)
	{
		cout<<"stay indoor!it is extremely hot:";
	}
	else if(temp >= 40 && temp <= 49)
	{
		cout<<"drink plenty of water.weather is very hot:";
		
	}
	else if(temp >= 30 && temp <= 39)
	{
		cout<<"weather is fine:";
	}
	else if(temp >=20 && temp <=29){
		cout<<"weather is pleasent and suitable for outdoor activities:";
	}
	else if (temp < 20)
	{
		cout<<"wear warm clothes.It is cold:";
	}
	return 0;
}