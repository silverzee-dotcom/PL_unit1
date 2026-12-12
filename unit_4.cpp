// 1
#include <iostream>
using namespace std;
int add(int a, int b) {
return a + b;
}
float add(float a, float b) {
return a + b;
}
int main()
{
cout << add(5, 10) << endl;
cout << add(2.5f, 3.5f);
return 0;
}

// 2
#include <iostream>
using namespace std;
class Demo {
public:
int x;
Demo(int a) { x = a;
}
Demo operator +(Demo obj) {
Demo temp(0);
temp.x = x + obj.x;
return temp;
}
};
int main() {
Demo d1(10), d2(20);
Demo d3 = d1 + d2;
cout << d3.x;
return 0;
}

// 3
#include <iostream>
using namespace std;
class Base { 
public:
virtual void show() {
cout << "Base class show function" << endl;
}
};
class Derived : public Base {
public:
void show() {
cout << "Derived class show function" << endl;
}
};
int main() {
Base* b;
Derived d;
b = &d;
b->show(); // Calls Derived class function at runtime
return 0;
}

// 4
#include <iostream>
using namespace std;
int main() {
int *p = nullptr; // Pointer points to nothing
if(p == nullptr) {
cout << "Pointer is null and does not point to any variable." <<
endl;
} else {
cout << "Pointer points to a variable." << endl;
}
return 0;
}
