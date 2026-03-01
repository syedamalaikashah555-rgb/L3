#include <iostream>
using namespace std;
int main()
{
string name;
int targetloss;
int onekgloss=15;
int days;
cout<<"enter your name ";
cin>>name;
cout<<"enter the target weight to lose ";
cin>>targetloss;
days= onekgloss*targetloss;
cout<<"user loss the target loss in "<<days<<" days";
}