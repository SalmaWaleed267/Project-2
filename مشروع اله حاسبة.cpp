// مشروع اله حاسبة.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <cmath>
using namespace std;

double add(double a, double b)
{return a + b;}

double subtract(double a, double b)
{ return a - b; }

double multiply(double a, double b)
{ return a * b; }

double divide(double a, double b)
{ if (b == 0) {
	cout << "Error : cannot divide by zero!\n"; return 0; }
return a / b; }

int modulus(int a, int b) {
	if (b == 0) {
		cout << "Error: cannot divide by zero!\n";return 0; }return a % b;
}

double power(double a, double b) {
	return pow(a, b); }

double squareRoot(double a) {
	if (a < 0) {
		cout << "Error : connect find square root of negative number:\n";
		return 0;
	}
	return sqrt(a);
}

double sine(double a) {
	return sin(a);
}

double cosine(double a) {
	return cos(a);
}

double tangent(double a) {
	return tan(a);
}

double naturallog(double a) {
	if (a <= 0) {
		cout << "Error : Logarithm raquires a positive number!\n";
		return 0;
	 }
	return log(a);
}

double logBase10(double a) {
	if (a <= 0) {
		cout << "Error: Logarithm require a positive number\n";
		return 0;
	}
	return log10(a);
}

double adsolute(double a) {
	return fabs(a);
}

void showMenu() {
		cout << " \n================================\n";
		cout << "        full calculator menu\n   ";
		cout << " ==================================\n";
		cout << " 1 - Addition        (+)\n";
		cout << " 2 - subtraction     (-)\n";
		cout << " 3 - multiplicatin   (*)\n";
		cout << " 4 - Division        (/)\n";
		cout << " 5 - Modulus         (%)\n";
		cout << " 6 - Power           (^)\n";
		cout << " 7 - Square Root     (sqrt)\n";
		cout << " 8 - sine            (sin)\n";
		cout << " 9 - cosine          (cos)\n";
		cout << " 10 - Tangent        (tan)\n";
		cout << " 11 - Natural Log     (ln)\n";
		cout << " 12 - Log Base 10    (log)\n";
		cout << " 13 - Absolute value (|x|)\n";
		cout << " 0 - Exit\n";
		cout << "===================================\n";
		cout << " Ener Your Choice : ";
}
int main()
{
	int Choice;
	double num1, num2;

	while (true) {
		showMenu();
		cin >> Choice;

		if (Choice == 0) {
			cout << "Goodbye !\n";
			break;
		}
		if (Choice >= 1 && Choice <= 6) {
			cout << "Enter first number : ";
			cin >> num1;
			cout << "Enter second number : ";
			cin >> num2;

			switch (Choice) {
			case 1: cout << "Result = " << add(num1, num2) << endl; break;
			case 2: cout << "Result = " << subtract(num1, num2) << endl; break;
			case 3: cout << "Result = " << multiply(num1, num2) << endl; break;
			case 4: cout << "Result = " << divide(num1, num2) << endl; break;
			case 5: cout << "Result = " << modulus((int)num1, (int)num2) << endl; break;
			case 6: cout << "Result = " << power(num1, num2) << endl; break;

			}
		}
		else if (Choice >= 7 && Choice <= 13) {
			cout << "Enter number : ";
			cin >> num1;

			switch (Choice) {
			case 7: cout << "Result = " << squareRoot(num1) << endl; break;
			case 8: cout << "Result = " << sin(num1) << endl; break;
			case 9: cout << "Result = " << cosine(num1) << endl; break;
			case 10: cout << "Result = " << tangent(num1) << endl; break;
			case 11: cout << "Result = " << naturallog(num1) << endl; break;
			case 12: cout << "Result = " << logBase10(num1) << endl; break;
			case 13: cout << "Result = " << adsolute(num1) << endl; break;
			}
		}
		else {
			cout << " Invalid Choice, please try again .\n";
		}
		cout << "-----------------------------------------------------\n";
	}
	return 0;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
