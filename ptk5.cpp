#include<iostream>
using namespace std;
int main()
{
int age;
int moves;
int average;
cout<<"enter age of a person ";
cin>>age;
cout<<"enter how many times they have moved ";
cin>>moves;
average=age/(moves+1);
cout<<"The average is "<<average;
}