#include <iostream>
using namespace std;

int main() 
{
	int rolexQty, eggQTY;
	int rolexCost, eggCost;
	int packing, discount,total;
	int dayTotal = 0;
	char takeaway;
	
	do
	{
	cout<<"Enter number of Rolex (0 to finish):";
	cin>>rolexQty;
	
	if (rolexQty==0)
	{
		cout<< "Day's total="<<dayTotal<<endl;
	}
	else
	{
		cout<<"Enter number of extra eggs:";
		cin>>eggQTY;
		
		cout<<"Is this takeaway? (Y/N):";
		cin>>takeaway;
		
		if (rolexQty <0 ||eggQTY <0)
		{
			cout << "Invalid order!" <<endl;
		}
		else
		{
			rolexCost = rolexQty*2000;
			eggCost = eggQTY*500;
			
			if(takeaway=='Y' || takeaway=='y')
				packing=200;
			else
				packing=0;
			
			if(rolexQty >=5)
				discount = 1000;
			else
				discount = 0;
				
				total = rolexCost + eggCost + packing - discount;
				
				cout<<"rolexCost:"<<rolexCost<<endl;
				cout<<"eggCost:"<<eggCost<<endl;
				cout<<"packing:"<<packing<<endl;
				cout<<"discount:"<<discount<<endl;
				cout<<"Total to pay:"<<total<<endl;
				dayTotal = dayTotal + total;
		}
	}
	
	}while (rolexQty !=0);
	
	
	return 0;
}
