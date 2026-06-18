#include <iostream>
#include <string>
using namespace std;
int main() {
string s;
cout << "Enter a string: ";
cin >> s;
if (s.find('a') != string::npos)
cout << "contains 'a'" << endl;
else
cout << "does not contain 'a'" << endl;
	return 0;
}
