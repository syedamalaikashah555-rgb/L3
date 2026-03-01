#include <iostream>
using namespace std;
int main()
{
float vegprice;
float fruitprice;
int vegkg;
int fruitkg;
float vegcoins;
float fruitcoins;
float totalcoins;
float rupees;
cout<<"enter the price of vegetable/kg ";
cin>>vegprice;
cout<<"enter the price of fruit/kg ";
cin>>fruitprice;
cout<<"enter total kg of vegetables ";
cin>>vegkg;
cout<<"enter total kg of fruits ";
cin>>fruitkg;
vegcoins=vegprice*vegkg;
fruitcoins=fruitprice*fruitkg;
totalcoins=vegcoins+fruitcoins;
rupees=totalcoins/1.94;
cout<<"the earninf of the harvest in rupees is = "<<rupees;
}

