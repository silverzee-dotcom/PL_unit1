//UNIT 1

/* Program 1: Example of class: Write a program to
create a class student with data members for roll no,
name and marks. Accept and display the student
details and calculate the result */
#include <iostream>
#include <string>
using namespace std;
class Student
{
int rollno;
string name, result;
float marks_sub1, marks_sub2, marks_sub3,
total, percent;
public:
void acceptDetails()
{
cout&lt;&lt;”Enter Student Roll No: “;
cin&gt;&gt;rollno;
cout&lt;&lt;”Enter Student Name: “;
cin&gt;&gt;name;
cout&lt;&lt;”Enter marks of Subject 1: “;
cin&gt;&gt;marks_sub1;
cout&lt;&lt;”Enter marks of Subject 2: “;
cin&gt;&gt;marks_sub2;

cout&lt;&lt;”Enter marks of Subject 3: “;
cin&gt;&gt;marks_sub3;
}
void calcResult()
{
total = marks_sub1 + marks_sub2 +

marks_sub3;

percent = (total/300)*100;
if(percent &gt; 60)
{ result = “First Class”;}
else if(percent &gt; 50)
{ result = “Second Class”;}
else if(percent &gt; 40)
{ result = “Pass”;}
else
{ result = “Fail”;}
}
void displayInfo()
{
cout&lt;&lt;”----Student Details----“&lt;&lt;endl;
cout&lt;&lt;”Roll No: ”&lt;&lt;rollno&lt;&lt;endl;

cout&lt;&lt;”Name: ”&lt;&lt;name&lt;&lt;endl;
cout&lt;&lt;”Marks of Subject 1: ”&lt;&lt; marks_sub1 &lt;&lt;endl;
cout&lt;&lt;” Marks of Subject 2: ”&lt;&lt; marks_sub2
&lt;&lt;endl;

cout&lt;&lt;” Marks of Subject 3: ”&lt;&lt; marks_sub3&lt;&lt;endl;
cout&lt;&lt;”Total Marks: ”&lt;&lt; total &lt;&lt;endl;
cout&lt;&lt;”Percentage: ”&lt;&lt; percent &lt;&lt;endl;
cout&lt;&lt;”Result: ”&lt;&lt;result&lt;&lt;endl;
}
};
int main()
{
Student s1;
s1. acceptDetails();
s1. calcResult();
s1. displayInfo();
return 0;
}


/* Program 2: Example of Array: store student marks
in array and display the marks */

#include&lt;iostream&gt;
#include&lt;string&gt;
using namespace std;
class Student
{
int marks[3];
public:
void getMarks()
{
cout&lt;&lt;”Enter marks of Subject 1: “;
cin&gt;&gt;marks[0];
cout&lt;&lt;”Enter marks of Subject 2: “;
cin&gt;&gt;marks[1];
cout&lt;&lt;”Enter marks of Subject 3: “;
cin&gt;&gt;marks[2];
}

void showMarks()
{ cout&lt;&lt;”Marks: “&lt;&lt;endl;
for(int i=0; i&lt;3; i++)
{

cout&lt;&lt;marks[i]&lt;&lt;endl;
}
}

};
int main()
{
Student s1;
s1. getMarks();
s1. showMarks();
return 0;
}

// Program 3: Array of Objects: Create array of objects
#include&lt;iostream&gt;
#include&lt;string&gt;
using namespace std;
class Student
{
String name;
public:
void Display()
{
cout&lt;&lt;”Enter name: ”;
cin&gt;&gt;name;
cout&lt;&lt;”Hello ”&lt;&lt;name&lt;&lt;endl;

}

};
int main()
{
Student s1[3];
s1[0].Display();
s1[1].Display();
s1[2].Display();
return 0;
}
