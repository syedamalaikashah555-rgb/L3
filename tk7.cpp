#include <iostream>
using namespace std;
int main()
{
int hours;
int mins;
int sec;
cout<<"Enter time in hours ";
cin>>hours;
mins= 60*hours;
sec=60*mins;
cout<<hours<<"hour is = "<<sec<< "seconds";
}