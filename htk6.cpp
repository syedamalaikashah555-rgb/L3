#include <iostream>
using namespace std;
int main()
{
int weight;
int price;
int area;
int priceperpound;
int costareaperbag;
cout<<"enter weight of the fertilizer bag ";
cin>>weight;
cout<<"enter price of the bag ";
cin>>price;
cout<<"enter size of area the bag can cover ";
cin>>area;
priceperpound=price/weight;
costareaperbag=price/area;
cout<<"the price of fertilizer for each pound is = "<<priceperpound<<endl;
cout<<" the cost of using the fertilizer for each square foot of the garden is = "<<costareaperbag;
}