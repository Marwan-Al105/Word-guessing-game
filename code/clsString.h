#pragma once

#include <iostream>
#include <string>
#include <vector>

using namespace std;

class clsString
{

	string _Value;

public:

	clsString(string Value = "")
	{
		_Value = Value;
	}

	string GetValue() 
	{
		return _Value;
	}

	void SetValue(string Value)
	{
		_Value = Value;
	}

	static bool IsVawel(char Letter) {

		Letter = tolower(Letter);

		return (Letter == 'a' || Letter == 'e' || Letter == 'i' || Letter == 'u' || Letter == 'o');

	}

	static string UpperAllLetters(string S1)
	{

		for (int i = 0; i < S1.length(); i++)
		{

			S1[i] = toupper(S1[i]);

		}

		return S1;

	}

	static string LowerAllLetters(string S1)
	{

		for (int i = 0; i < S1.length(); i++)
		{

			S1[i] = tolower(S1[i]);

		}

		return S1;

	}

	static short Lenght(string S1)
	{
		return S1.length();
	}

	static void PrintFirstLetterInEachWord(string S1) 
	{

		short Counter = 0;

		if (S1[0] != ' ')
			cout << S1[Counter] << endl;

		for (int i = 0; i < S1.length(); i++) {

			if (S1[Counter] == ' ')
				cout << S1[Counter + 1] << endl;

			Counter++;

		}

	}

	static string UpperFirstLetterInEachWord(string S1) 
	{

		bool IsFirstLetter = true;

		for (int i = 0; i < S1.length(); i++) {

			if (S1[i] != ' ' && IsFirstLetter)
				S1[i] = toupper(S1[i]);

			IsFirstLetter = S1[i] == ' ' ? true : false;

		}

		return S1;

	}

	static string LowerFirstLetterInEachWord(string S1)
	{

		bool IsFirstLetter = true;

		for (int i = 0; i < S1.length(); i++) {

			if (S1[i] != ' ' && IsFirstLetter)
				S1[i] = tolower(S1[i]);

			IsFirstLetter = S1[i] == ' ' ? true : false;

		}

		return S1;

	}

	static short CountCapitalLetters(string S1) 
	{

		short Counter = 0;

		for (int i = 0; i < S1.length(); i++) {

			if (isupper(S1[i]))
				Counter++;

		}

		return Counter;

	}

	static short CountSmallLetters(string S1) 
	{

		short Counter = 0;

		for (int i = 0; i < S1.length(); i++) {

			if (islower(S1[i]))
				Counter++;

		}

		return Counter;

	}

	static short CountSpecificLetter(string S1, char Letter, bool MathCase = true)
	{

		short Counter = 0;

		if (!MathCase)
		{

			S1 = LowerAllLetters(S1);

			Letter = tolower(Letter);

		}

		for (int i = 0; i < S1.length(); i++) {

			if (S1[i] == Letter)
				Counter++;

		}

		return Counter;

	}

	static short CountVawerLetters(string S1)
	{

		short Counter = 0;

		for (int i = 0; i < S1.length(); i++) {

			if (IsVawel(S1[i]))
				Counter++;

		}

		return Counter;

	}

	static void PrintAllVawelsLetters(string S1) 
	{

		cout << endl << "Vowel letters in string: ";

		for (int i = 0; i < S1.length(); i++) {

			if (IsVawel(S1[i]))
				cout << S1[i] << "   ";

		}

	}

	static vector <string> Split(string S1, string Delim = " ") 
	{

		vector <string> vS;
		short pos = 0;
		string sWord = "";

		while ((pos = S1.find(Delim)) != string::npos) {

			sWord = S1.substr(0, pos);

			if (sWord != "")
				vS.push_back(sWord);

			S1.erase(0, pos + Delim.length());

		}

		if (S1 != "")
			vS.push_back(S1);

		return vS;

	}

	static void PrintEachWordInStringOnANewLine(string S1, string Delim = " ") 
	{

		vector <string> vS = Split(S1, Delim);

		cout << endl << "Token = " << vS.size() << endl;

		for (string& word : vS) {

			cout << word << endl;

		}

	}

	static string TrimLeft(string S1) 
	{

		char c = ' ';
		short Counter = 0;

		for (int i = 0; i < S1.length(); i++) {

			c = S1[i];

			if (c == ' ') {

				Counter++;

			}
			else {

				S1.erase(0, Counter);
				return S1;

			}

		}

		return "";

	}

	static string TrimRight(string S1) {

		char c = ' ';

		for (int i = (S1.length() - 1); i >= 0; i--) {

			c = S1[i];

			if (c == ' ') {

				S1.pop_back();

			}
			else {

				return S1;

			}

		}

		return "";

	}

	static string Trim(string S1) 
	{

		return TrimRight(TrimLeft(S1));

	}

	static string ReverseWordInString(string s) 
	{

		vector <string> vString = Split(s, " ");
		string S2 = "";
		vector <string>::iterator iter = vString.end();

		while (iter != vString.begin()) {

			iter--;
			S2 += *iter + " ";

		}

		S2 = S2.substr(0, S2.length() - 1);

		return S2;

	}

	static string ReplaceWordsInString(string S1, string WordWeWantToReplace, string NewWord) 
	{

		short pos = 0;

		while ((pos = S1.find(WordWeWantToReplace)) != S1.npos) {

			S1 = S1.replace(pos, WordWeWantToReplace.length(), NewWord);

		}

		return S1;

	}

	static string RemovePaunct(string S1) 
	{

		string S2 = "";
		short pos;

		for (int i = 0; i < S1.length(); i++) {

			if (!ispunct(S1[i]))
				S2 += S1[i];

		}

		return S2;

	}

	static short CountLetters(string S1)
	{

		short Counter = 0;

		for (int i = 0; i < S1.length(); i++) {

			Counter++;

		}

		return Counter;

	}

	static char InvertLetterCase(char C)
	{
		return isupper(C) ? tolower(C) : toupper(C);
	}

	static string InvertAllLetters(string S1)
	{

		for (int i = 0; i < S1.length();i++)
		{
			S1[i] = InvertLetterCase(S1[i]);
		}

		return S1;

	}

	static string JoinString(vector<string> vString, string Delim = " ")
	{

		string S1 = "";

		for (string& s : vString)
		{
			S1 = S1 + s + Delim;
		}

		return S1.substr(0, S1.length() - Delim.length());


	}

	static string JoinString(string arrString[], short Length, string Delim = " ")
	{

		string S1 = "";

		for (short i = 0; i < Length; i++)
		{
			S1 = S1 + arrString[i] + Delim;
		}

		return S1.substr(0, S1.length() - Delim.length());

	}

	void PrintFirstLetterInEachWord() 
	{
		PrintFirstLetterInEachWord(_Value);
	}

	void UpperFirstLetterInEachWord()
	{
		_Value = UpperFirstLetterInEachWord(_Value);
	}

	void LowerFirstLetterInEachWord()
	{
		_Value = LowerFirstLetterInEachWord(_Value);
	}

	short CountCapitalLetters()
	{
		return CountCapitalLetters(_Value);
	}

	short CountSmallLetters()
	{
		return CountSmallLetters(_Value);
	}

	short CountSpecificLetter(char C, bool MathCase = true)
	{
		return CountSpecificLetter(_Value, C, MathCase);
	}

	short CountVawerLetters()
	{
		return CountVawerLetters(_Value);
	}

	void PrintAllVawelsLetters()
	{
		PrintAllVawelsLetters(_Value);
	}

	vector <string> Split(string Delim = " ")
	{
		return Split(_Value, Delim);
	}

	void PrintEachWordInStringOnANewLine(string Delim = " ")
	{
		PrintEachWordInStringOnANewLine(_Value, Delim);
	}

	void TrimLeft()
	{
		_Value = TrimLeft(_Value);
	}

	void TrimRight()
	{
		_Value = TrimRight(_Value);
	}

	void Trim()
	{
		_Value = Trim(_Value);
	}

	void ReverseWordInString()
	{
		_Value = ReverseWordInString(_Value);
	}

	void ReplaceWordsInString(string WordWeWantToReplace, string NewWord)
	{
		_Value = ReplaceWordsInString(_Value, WordWeWantToReplace, NewWord);
	}

	void RemovePaunct()
	{
		_Value = RemovePaunct(_Value);
	}

	short CountLetters()
	{
		return CountLetters(_Value);
	}

	short Lenght()
	{
		return _Value.length();
	}

	void InvertAllLetters()
	{
		_Value = InvertAllLetters(_Value);
	}

	void LowerAllLetters()
	{
		_Value = LowerAllLetters(_Value);
	}

	void UpperAllLetters()
	{
		_Value = UpperAllLetters(_Value);
	}

	__declspec(property(get = GetValue, put = SetValue)) string Value;

};

