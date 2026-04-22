#include "Student.h"
#include <iostream>
#include <iomanip>
#include <string>
#include <sstream>
using namespace std;

Student::Student(string i, string n, int a, double g) 
{
	id = i;
	name = n;
	age = a;
	gpa = g;
}

string Student::getId() const 
{
	return id;
}

string Student::getName() const 
{
	return name;
}

int Student::getAge() const 
{
	return age;
}

double Student::getGpa() const 
{
	return gpa;
}

char Student::getGrade() const 
{
	if (gpa >= 3.7) { return 'A'; }
	if (gpa >= 3.0) { return 'B'; }
	if (gpa >= 2.0) { return 'C'; }
	if (gpa >= 1.0) { return 'D'; }
	return 'F';
}

void Student::display() const 
{
	cout << "ID: " << id << endl;
	cout << "Name: " << name << endl;
	cout << "Age: " << age << endl;
	cout << "GPA: " << gpa << endl;
	cout << "Grade: " << getGrade() << endl;
}

void Student::displayRow() const 
{
	cout << left
		 << setw(9) << id
		 << setw(17) << name
		 << setw(6) << age
		 << setw(7) << fixed << setprecision(2) << gpa
		 << setw(5) << getGrade()
		 << endl;
}

string Student::toCSV() const 
{
	return id + "," + name + "," + to_string(age) + "," + to_string(gpa);
}