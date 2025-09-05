/* Chap2Ex2
* Gabriel Carter
* 09/05
* Requirements: Write a program that stores intergers 50 and 100 in variables, and stores the sum of these two numbers in a variable named total
*/

#include <iostream>
using namespace std;
int main()
{
	int number;
	int number2;
	cout << "Please enter your first number" << endl;
	cin >> number;
	cout << "Please enter your second number" << endl;
	cin >> number2;
	int sum = number + number2;

	cout << "The sum of " << number << "and" << number2 << "is" << sum;

}
