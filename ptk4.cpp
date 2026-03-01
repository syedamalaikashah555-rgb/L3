#include<iostream>
using namespace std;
int main()
{
float imposter;
int player;
float chance;
cout<<"Enter imposter ";
cin>>imposter;
cout<<"Enter player count ";
cin>>player;
chance=100*(imposter/player);
cout<<"chance of being an imposter is = "<<chance<<"%";
}