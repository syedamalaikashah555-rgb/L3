#include<iostream>
using namespace std;
int main()
{
int number;
int d1;
int d2;
int d3;
int d4;
int sum;
cout<<"enter a 4 digit number ";
cin>>number;
d1=number%10;
number=number/10;
d2=number%10;
number=number/10;
d3=number%10;
number=number/10;
d4=number%10;
sum=d1+d2+d3+d4;
cout<<"Sum of digits = "<<sum;
}
