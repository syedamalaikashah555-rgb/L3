#include<iostream>
using namespace std;
int main()
{
int populationnow;
int n;
int populationinc;
int populationthan;
cout<<"enter population now ";
cin>>populationnow;
cout<<"enter no of people born every month ";
cin>>n;
populationinc=360*n;
populationthan=populationnow+populationinc;
cout<<"The no of people will be when spaceship is created is = "<<populationthan;
}
