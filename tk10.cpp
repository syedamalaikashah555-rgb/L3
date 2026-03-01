#include <iostream>
using namespace std;
int main()
{
int wins;
int draws;
int losses;
int winpoints;
int drawpoints;
int lossespoints;
int totalpoints;
cout<<"Enter wins ";
cin>>wins;
cout<<"Enter draws ";
cin>>draws;
cout<<"Enter losses ";
cin>>losses;
winpoints=3*wins;
drawpoints=1*draws;
lossespoints=0*losses;
totalpoints=winpoints+drawpoints+lossespoints;
cout<<"the total points of cricket team is = "<<totalpoints;
}
