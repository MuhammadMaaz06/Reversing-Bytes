#include <iostream>
#include "Qno5.h"
using namespace std;



int main()
{
	int n;
	cout << "Enter a Number : ";
	cin >> n;
	int org = n;
	cout << endl;
	char* ch = (char*)(&n);
	int size = sizeof(n);

	int reverse = 0;
	char* rev = (char*)(&reverse);
	reverseBytes(ch, size, rev);

	cout << "\nOriginal Number :  " << org;
	cout << "\nReverse Bytes   :  " << reverse << endl;

	return 0;
}