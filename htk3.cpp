#include<iostream>
using namespace std;
int main()
{
int vin;
int vf;
int acc;
int time;
cout<<"enter initial velocity ";
cin>>vin;
cout<<"enter acceleration ";
cin>>acc;
cout<<"enter time ";
cin>>time;
vf=vin+(acc*time);
cout<<"the final velocity is = "<<vf;
}