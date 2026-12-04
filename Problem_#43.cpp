//in this code user can enter the string and replace words in both match case and unmatch case
#include <string>
#include <iostream>
#include <vector>
using namespace std;
string ReadString(string message) {
	string thing;
	do {
		cout << message;
		getline(cin, thing);
		cout << endl;

		if (thing.empty()) {
			cout << "Empty input. Please enter a clear message: .\n";
		}

	} while (thing.empty());

	return thing;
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
string JoinString(vector<string> vString, string Delim)
{
	string S1;
	for (string& s : vString)
	{
		S1 = S1 + s + Delim;
	}
	return S1.substr(0, S1.length() - Delim.length());
}
string LowerAllString(string S1)
{
	for (short i = 0; i < S1.length(); i++)
	{
		S1[i] = tolower(S1[i]);
	}
	return S1;
}

string ReplaceWordInStringUsingSplit(string S1, string
	StringToReplace, string sRepalceTo, bool MatchCase = true)
{
	vector<string> vString = SplitString(S1, " ");
	for (string& s : vString)
	{
		if (MatchCase)
		{
			if (s == StringToReplace)
			{
				s = sRepalceTo;
			}
		}
		else
		{
			if (LowerAllString(s) ==
				LowerAllString(StringToReplace))
			{
				s = sRepalceTo;
			}
		}
	}
	return JoinString(vString, " ");
}


int main()
{
	string S1 = ReadString("\nenter the string here :");
	string StringToReplace =ReadString("\nenter the word to replace: ");
	string ReplaceTo = ReadString("\nenter the word u want to replace with :");
	cout << "\nOriginal String:\n" << S1;
	cout << "\n\nReplace with match case: ";
	cout << "\n" << ReplaceWordInStringUsingSplit(S1,
		StringToReplace, ReplaceTo);
	cout << "\n\nReplace with dont match case: ";
	cout << "\n" << ReplaceWordInStringUsingSplit(S1,
		StringToReplace, ReplaceTo, false);
	system("pause>0");
}
/*
#include<iostream>
#include <vector>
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
string ToLower(string s1){
	string s2 = "";
	for (char i : s1) {
		s2 += tolower(i);
	}return s2;
}
vector <string>SplitString(string s1,string delim) {
	vector <string> vString;
	string sWord; short pos = 0;
	
	while ((pos=s1.find(delim))!=string::npos) {
		sWord = s1.substr(0, pos);
		if (sWord != "")vString.push_back(sWord);
		s1 = s1.erase(0, pos + delim.length());
	}
	if (s1 != "")vString.push_back(s1);
	return vString;
}
string ReplaceString(string s1,string wordNotNeed,string wordReplaceTo,bool match) {
	
	vector<string>vString=SplitString(s1," ");
	string s2=""; short pos = 0;
	vector <string>::iterator iter = vString.begin();
	while (iter != vString.end()) {
		if (match) {
			if (ToLower(*iter) == ToLower(wordNotNeed))*iter = wordReplaceTo;
		}
		else { if (*iter == wordNotNeed)*iter = wordReplaceTo; }
		s2 += *iter + " ";
		iter++;
	}
	s2 = s2.substr(0,s2.length()-1);
	return s2;
}

int main() {
	string s1 = ReadString("enter the string: ");
	string wordNotNeed = ReadString("enter the word Not Need :");
	string wordReplaceTo = ReadString("enter the word Replace To :");
	cout << "\n\nthe string before any changes is : " << s1<<endl;
	cout << "the string after changes is : (not mathc case)" << ReplaceString(s1,wordNotNeed,wordReplaceTo,true)<<endl;
	cout << "the string after changes is(match case) : " << ReplaceString(s1, wordNotNeed, wordReplaceTo, false)<<endl;
}
*/
