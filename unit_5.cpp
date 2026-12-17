// ###1

#include<iostream>
using namespace std;
template <class Type>
Type square (Type num)
{
return num*num;
}
int main()
{
int n1=3;
cout<<"Square of "<<n1<<" = "<<square(n1)<<endl;// Type is replaced with
float n2=3.3;
out<<"Square of "<<n2<<" = "<<square(n2)<<endl;// Type is replaced with
float
double n3=3.678;
cout<<"Square of "<<n3<<" = "<<square(n3)<<endl;// Type is replaced with
double
}

// ###2
template<class T>
void swapp(T i, T k)
{
T temp;
temp=i;
i=k;
k=temp;
}
int main() {
int e,f;
char g,r;
float x,y;
cout<<"\n Enter 2 Integer Values: ";
cin>>e>>f;
swapp(e,f);
cout<<"\nInteger values after Swapping: ";
cout<<e<<"\t"<<f<<"\n\n";
cout<<"\n Enter 2 Character
Values: "; cin>>g>>r;
swapp(g,r);
cout<<"\n Character Values after
Swapping:";
cout<<g<<"\t"<<r<<"\n\n";
cout<<"\n Enter 2 Float Values: ";
cin>>x>>y;
swapp(x,y);
cout<<"\n The resultatnt float
values after swapping: ";
cout<<x<<"\t"<<y<<"\n\n";
}

// ###3
template<typename T>
class Demo
{
public:
T x;
template<typename U>
void mf( U u);
};
template<typename T>
template <typename U>
void Demo <T>::mf( U u)
{
U mm;
cout<<x*u;
}
int main()
{
Demo obj;
obj.x=10;
obj.mf(20.0);
obj.mf(2);
obj.mf(‘K’);
return 0;
}

// ###4
#include<iostream>
using namespace std;
int main()
{
int num1,num2;
cout<<"Enter two numbers:";
cin>>num1>>num2;
try{
if(num2!=0)
//No exception thrown
{
float res=(float) num1/num2;
cout<<"\nResult = "<<res;
}
else
throw(num2);
//Exception thrown
}
catch(int num2)
//Exception caught
{
cout<<"\n Divide by zero error encountered";
//Exception handled
}
return 0;
}

// ###5
#include <iostream>
using namespace std;
int main() {
int num;
cout<<"\n Enter a number(-1,0,1):";
cin>>num;
try
{
if(num==0)
throw('0');
else if(num==-1)
throw num;
else if(num==1)
cout<<"\nNumber="<<num;
else
throw(float)num;
Output:
}
Enter a number(-1,0,1): 62
catch(int num)
//
No specific code executed
{
cout<<"\n"<<num<<"is negative";
}
catch(char msg)
{
cout<<"The number is "<<msg;
}
catch(...)
{
cout<<"No specific code executed";
}
return 0;
}

// ###6
#include <iostream>
using namespace std;
void Test(int x) throw (int, double)
{
if(x==0)throw 'x';
else
if(x==1)throw x;
else
if(x==-1)throw 1.0;
}
int main()
{
try{
Test(0);
Test(1);
Test(-1);
}
catch(char x)
{
cout<<"Caught char";
}
catch(int x)
{
cout<<"Caught int";
}
catch(double x)
{
cout<<"Caught double";
}
return 0;
}

// ###7
#include <iostream>
#include<exception>
using namespace std;
void Test(int x) throw(int, double)
{
if(x==0)throw 'x';
else
if(x==1)throw x;
else
if(x== -1)throw 1.0;
}
void nh()
{
cout<<“Inside Unexpected Exception
Handler “<<endl;
}
int main()
{
set_unexpected(nh);
try{
Test(0);
Test(1);
Test(-1);
}
catch(char x)
{
cout<<"Caught char";
}
catch(int x)
{
cout<<"Caught int";
}
catch(double x)
{
cout<<"Caught double";
}
return 0;
}
