#include <iostream>
#include <cmath>
using namespace std;
int main() {
long long binary;
int decimal = 0, position = 0, remainder;
cout << "Enter binary number: ";
cin >> binary;
while (binary != 0) {
remainder = binary % 10;
decimal += remainder * pow(2, position);
binary /= 10;
position++;
}

cout << "Decimal: " << decimal << endl;
	return 0;
}
