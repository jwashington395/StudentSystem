#pragma once
#include <string>
using namespace std;

class Student 
{
private:
	string id;
	string name;
	int age;
	double gpa;
public:
	Student(string i, string n, int a, double g);

	void display() const;
	void displayRow() const;

	string getId() const;
	string getName() const;
	int getAge() const;
	double getGpa() const;

	char getGrade() const;

	string toCSV() const;
};