#include <iostream>
using namespace std;
int main()
{
int MB;
int KB;
int bytes;
int bits;
cout<<"Enter Megabytes ";
cin>>MB;
KB=MB*1024;
bytes=KB*1024;
bits=bytes*8;
cout<<MB<<"MB in bits = "<<bits;
}