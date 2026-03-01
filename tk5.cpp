#include <iostream>
using namespace std;
int main()
{
string name;
int matric;
int inter;
int ecat;
float agg;
float mat;
float Int;
float ec;
cout<<"enter name of student ";
cin>>name;
cout<<"enter marks of matric(out of 1100) ";
cin>>matric;
mat=(matric/1100.0)*10;
cout<<"enter marks of inter(out of 550) ";
cin>>inter;
Int=(inter/550.0)*40;
cout<<"enter marks of ecat(out of 400) ";
cin>>ecat;
ec=(ecat/400.0)*50;
cout<<"Matric 10% is "<<mat<<endl;
cout<<"inter 40% is "<<Int<<endl;
cout<<"Ecat 50% is "<<ec<<endl;
agg=mat+Int+ec;
cout<<"AAgregate is = "<<agg;
}



