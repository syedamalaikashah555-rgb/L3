#include <iostream>
using namespace std;
int main()
{
int n;
int width;
int height;
int completewalls;
cout<<"enter number of square meters i can paint ";
cin>>n;
cout<<"enter width ";
cin>>width;
cout<<"enter height ";
cin>>height;
completewalls=n/(width*height);
cout<<"the no of complete walls are = "<<completewalls;
}

