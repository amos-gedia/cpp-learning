#include <iostream>
#include <cctype>
using namespace std;
int main() {
char ch;
cout << "Enter a character: ";
cin >> ch;
if (isupper(ch))
cout << "uppercase letter" << endl;
else 
cout << "not an uppercase letter" << endl;
	return 0;
}
