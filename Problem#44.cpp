#include<iostream>
#include <string>

using namespace std;

string ReadString(string message) {
	string s1="";

	do {
		cout << "\n" << message; getline(cin, s1); cout << endl;
		if (s1.empty())cout << "\n\npls don't enter an empty string (: renter :\n";
	} while (s1.empty());
	return s1;
}

string DeletePuncuations(string s1) {
	for (char & i:s1) {
		if ((i >= 33 && i <= 47) || (i >= 58 && i <= 64) || (i >= 91 && i <= 96) || (i >= 123 && i <= 126))
			i = ' ';
	}
	return s1;
}


int main() {
	string s1 = ReadString("enter the string: ");
	cout << "\n\nthe string here is :" << s1<<endl;
	cout << "\n\nthe string after is :" << DeletePuncuations(s1) << endl;

}
/*
#include<iostream>
#include <string>

using namespace std;

string ReadString(string message) {
	string s1="";

	do {
		cout << "\n" << message; getline(cin, s1); cout << endl;
		if (s1.empty())cout << "\n\npls don't enter an empty string (: renter :\n";
	} while (s1.empty());
	return s1;
}

string RemovePuncuationsFromString(string s1) {
	string s2 = "";
	for (short i = 0; i < s1.length(); i++) {
		if (!ispunct(s1[i]))s2 += s1[i];
	}
	
	return s2;
}


int main() {
	string s1 = ReadString("enter the string: ");
	cout << "\n\nthe string here is :" << s1<<endl;
	cout << "\n\nthe string after is :" << RemovePuncuationsFromString(s1) << endl;

}
*/
