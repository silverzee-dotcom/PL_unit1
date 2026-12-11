// Private Access Specifier
#include <iostream>
using namespace std;
class Student
{
private:
int marks;
public:
void setMarks(int m)
{
marks = m;
}
int getMarks()
{
return marks;
}
};
int main()
{
Student s1;
// Setting marks using public member function
s1.setMarks(85);
// Getting marks using public member function
cout << "Student Marks = " << s1.getMarks() << endl;
return 0;
}

// Protected Access Specifier
#include <iostream>
using namespace std;

class Animal
{
protected:
int age;
};

class Dog : public Animal
{
public:
void setAge(int a)
{
age = a;
}

void displayAge()
{
cout << "Dog's Age = " << age << " years" << endl;
}
};

int main()
{
Dog d1;

// Setting age using derived class member function
d1.setAge(5);

// Displaying age
d1.displayAge();

return 0;
}

// Member Function inside the class
#include <iostream>
using namespace std;
class Box
{
public:
// Member function defined inside the class
int square(int x)
{
return x * x;
}
};

int main()
{
Box b1;

int result = b1.square(5);

cout << "Square = " << result << endl;

return 0;
}

// Member Function outside the class
#include <iostream>
using namespace std;

class Student
{
public:
void display(); // Function declaration
};

// Function definition outside the class
void Student::display()
{
cout << "Hello";
}

int main()
{
Student s;
s.display();

return 0;
}

// Inline Function
#include <iostream>
using namespace std;

class Math
{
public:
inline int cube(int x)
{
return x * x * x;
}
};

int main()
{
Math m;

int result = m.cube(5);

cout << "Cube of 5 = " << result;

return 0;
}

//  Friend Function
#include <iostream>
using namespace std;
class Box
{
private:
int length = 10;
public:
friend void showLength(Box b);
};
// Friend function definition
void showLength(Box b)
{
cout << "Length of Box = " << b.length;
}
int main()
{
Box b;

showLength(b);

return 0;
}

//  Constructor
#include <iostream>
using namespace std;
class Student
{
private:
int marks;

public:
// Default Constructor
Student()
{
marks = 0;
}
// Parameterized Constructor
Student(int m)
{
marks = m;
}
void display()
{
cout << "Marks = " << marks << endl;
}
};
int main()
{
// Object using Default Constructor
Student s1;
// Object using Parameterized Constructor
Student s2(85);
cout << "Student 1:" << endl;
s1.display();
cout << "Student 2:" << endl;
s2.display();

return 0;

}
