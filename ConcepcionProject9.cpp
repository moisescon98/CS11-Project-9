/*Author Name: Moises Concepcion
Date: August 3, 2024
Program: ConcepcionProject8
Description: Exercise 4, pg 730-731
Write a program that converts a number entered in Roman numerals to a
positive integer. Your program should consist of a class, say, romanType.
An object of type romanType should do the following:
a. Store the number as a Roman numeral.
b. Convert and store the number as a positive integer.
c. Print the number as a Roman numeral or positive integer as requested
by the user.
*/
#include <iostream>
#include <string>
using namespace std;

//Class Declaration - Roman
class romanType
{
private:
	string romanValue;
	int integerValue;

public:
	romanType();
	void setRomanValue(string roman);
	void convertToInteger();
	void printRomanValue();
	void printIntegerValue();
};

romanType::romanType()
{
	romanValue = "";
	integerValue = 0;
}

//Mutator or Setter Functions
void romanType::setRomanValue(string romVal)
{
	romanValue = romVal;
}

void romanType::convertToInteger()
{
	if (romanValue == "")
		return;

	char ch;
	char next;

	for (unsigned int i = 0; i < romanValue.length() - 1; i++)
	{
		ch = romanValue[i];
		next = romanValue[i + 1];

		if (ch == 'M')
			integerValue += 1000;
		else if (ch == 'D')
			integerValue += 500;
		else if (ch == 'C' && (next == 'D' || next == 'M'))
			integerValue -= 100;
		else if (ch == 'C')
			integerValue += 100;
		else if (ch == 'L')
			integerValue += 50;
		else if (ch == 'X' && (next == 'L' || next == 'C' || next == 'M'))
			integerValue -= 10;
		else if (ch == 'X')
			integerValue += 10;
		else if (ch == 'V')
			integerValue += 5;
		else if (ch == 'I' && (next == 'V' || next == 'X' || next == 'C' || next == 'M'))
			integerValue -= 1;
		else if (ch == 'I')
			integerValue += 1;
	}

	ch = romanValue[romanValue.length() - 1];

	if (ch == 'M')
		integerValue += 1000;
	else if (ch == 'D')
		integerValue += 500;
	else if (ch == 'C')
		integerValue += 100;
	else if (ch == 'L')
		integerValue += 50;
	else if (ch == 'X')
		integerValue += 10;
	else if (ch == 'V')
		integerValue += 5;
	else if (ch == 'I')
		integerValue += 1;
}

//Print Value information, Roman or Integer
void romanType::printRomanValue()
{
	cout << "Roman value: " << romanValue << endl;
}

void romanType::printIntegerValue()
{
	cout << "Integer value: " << integerValue << endl;
}

int main()
{
	//Header
	cout << "Project 9" << endl;
	cout << "Long Beach City College (LBCC)" << endl;
	cout << "Author: Moises Concepcion" << endl;
	cout << "Date: August 11, 2024" << endl;
	cout << "============================" << endl;
	
	//Object declaration of type Roman
	romanType rt;

	string romVal;
	char choice;
	
	cout << "Enter a roman numeral: ";
	cin >> romVal;

	//Setting/Modifying the data
	rt.setRomanValue(romVal);

	rt.convertToInteger();

	//Print the contents of object rt as Roman value or Integer Value
	cout << "Press 'R' for roman numeral or 'P' for positive integer: ";
	cin >> choice;

	if (choice == 'R' || choice == 'r')
		rt.printRomanValue();
	else if (choice == 'P' || choice == 'p')
		rt.printIntegerValue();
	else
		cout << "Invalid selection." << endl;

	return 0;
} 