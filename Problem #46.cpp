#include<iostream>
#include <string>
#include <vector>
using namespace std;

struct stClient {
	string PIN, AccountNum, Name, Phone;
	double balance;
};

string ReadString(string message) {
	string s1;
	do {
		cout << "\n" << message; getline(cin, s1); cout << endl;
		if (s1.empty())cout << "\nenter valid string pls :) :";

	} while (s1.empty());
	return s1;
}
vector<string> SplitString(string S1, string Delim)
{
	vector<string> vString;
	short pos = 0;
	string sWord;

	while ((pos = S1.find(Delim)) != std::string::npos)
	{
		sWord = S1.substr(0, pos);
		if (sWord != "")
		{
			vString.push_back(sWord);
		}
		S1.erase(0, pos + Delim.length());
	}
	if (S1 != "")
	{
		vString.push_back(S1);
	}
	return vString;
}
stClient ConvertLineToRecord(string Line,string Seperator="#//#") {
	vector <string> vString = SplitString(Line,Seperator);
	stClient client;
	client.AccountNum = vString[0];
	client.PIN = vString[1];
	client.Name = vString[2];
	client.Phone = vString[3];
	client.balance = stod(vString[4]);
	return client;
}
void PrintClientRecord(stClient Client)
{
	cout << "\n\nThe following is the extracted client record:\n";
	cout << "\nAccout Number: " << Client.AccountNum;
	cout << "\nPin Code : " << Client.PIN;
	cout << "\nName : " << Client.Name;
	cout << "\nPhone : " << Client.Phone;
	cout << "\nAccount Balance: " << Client.balance;
}


int main() {
	string stLine = "A150#//#1234#//#ABOOD#//# 079999#//#5270.000000";
	stClient client = ConvertLineToRecord(stLine);
	PrintClientRecord(client);
}
