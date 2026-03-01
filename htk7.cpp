#include <iostream>
using namespace std;
int main()
{
string name;
int adultprice;
int childprice;
int adultsold;
int childsold;
float percentage;
int earnedadult;
int earnedchild;
int earnedtotal;
int charity;
int remaining;
cout<<"enter name of the movie ";
cin>>name;
cout<<"enter price of an adult ticket ";
cin>>adultprice;
cout<<"enter price of a child ticket ";
cin>>childprice;
cout<<"enter no of adult ticket sold ";
cin>>adultsold;
cout<<"enter no of children ticket sold ";
cin>>childsold;
cout<<"enter percentage of total money tp donate to charity ";
cin>>percentage;
earnedadult=adultprice*adultsold;
earnedchild=childprice*childsold;
earnedtotal=earnedadult+earnedchild;
charity=(earnedtotal/100)*percentage;
remaining= earnedtotal-charity;
cout<<"the total money earned from all the tickets is = "<<earnedtotal<<endl;
cout<<"money given to charity is = "<<charity<<endl;
cout<<"the remaining money after charity is = "<<remaining;
}

