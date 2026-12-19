#pragma once

#include <iostream>
#include <string>
#include "clsDate.h"

using namespace std;

class clsUtil
{

	static string _NumberToText(long long Number)
	{

		if (Number < 0)
			return "Negative " + _NumberToText(Number * -1);

		if (Number >= 0 && Number < 11)
		{

			string Arr[] = { "", "one ", "two ", "three ", "four ", "five ", "six ", "seven ", "eight ", "nine ", "ten " };
			return Arr[Number];

		}

		if (Number < 20)
		{

			string Arr[] = { "", "eleven", "twoelve", "thirteen", "fourteen", "fifteen", "sixteen", "seventeen", "eighteen", "nineteen" };
			return Arr[Number - 10];

		}

		if (Number < 100)
		{

			string Arr[] = { "", "", "twenty ", "thirty ", "fouty ", "fifty ", "sixty ", "seventy ", "eighty ", "ninety " };
			return Arr[Number / 10] + _NumberToText(Number % 10);

		}

		if (Number == 100)
		{

			return "one hundred " + _NumberToText(Number % 100);

		}

		if (Number < 1000)
		{

			return _NumberToText(Number / 100) + "hundreds " + _NumberToText(Number % 100);

		}

		if (Number == 1000)
		{

			return "one thousand " + _NumberToText(Number % 100);

		}

		if (Number < 1000000)
		{

			return _NumberToText(Number / 1000) + "thousands " + _NumberToText(Number % 1000);

		}

		if (Number == 1000000)
		{

			return "one million " + _NumberToText(Number % 100);

		}

		if (Number < 1000000000)
		{

			return _NumberToText(Number / 1000000) + "millions " + _NumberToText(Number % 1000000);

		}

		if (Number == 1000000000)
		{

			return "one billion " + _NumberToText(Number % 100);

		}

		return _NumberToText(Number / 1000000000) + "billions " + _NumberToText(Number % 1000000000);

	}

public:

	enum enCharType { SmallLetter = 1, CapitalLetter, SpecialCharacter, Digit, MixChars };

	static void Srand()
	{
		srand((unsigned)time(NULL));
	}

	static int RandomNumber(int From, int To)
	{

		int RandNum = rand() % (To - From + 1) + From;

		return RandNum;

	}

	static char GetRandomChar(enCharType CharType)
	{

		switch (CharType) 
		{

		case enCharType::SmallLetter:
			return (char)RandomNumber(97, 122);

		case enCharType::CapitalLetter:
			return (char)RandomNumber(65, 90);

		case enCharType::SpecialCharacter:
			return (char)RandomNumber(33, 47);

		case enCharType::Digit:
			return (char)RandomNumber(48, 57);

		default:
			return (char)RandomNumber(48, 122);

		}

	}

	static string GenerateWord(enCharType CharsType, short WordLenght)
	{

		string Word = "";

		for (int i = 1; i <= WordLenght; i++)
		{

			Word.push_back(GetRandomChar(CharsType));

		}

		return Word;

	}

	static string GenerateKey(enCharType CharsType)
	{

		return  GenerateWord(CharsType, 4) + '-' + GenerateWord(CharsType, 4) + '-' + GenerateWord(CharsType, 4) + '-' + GenerateWord(CharsType, 4);

	}

	static void GenerateKeys(enCharType CharsType, short KeysNumber)
	{

		for (int i = 1; i <= KeysNumber; i++)
		{

			cout << "Key [" << i << "] : " << GenerateKey(CharsType) << endl;

		}

	}

	static void Swap(int& N1, int& N2)
	{

		int Temp = N1;
		N1 = N2;
		N2 = Temp;

	}

	static void Swap(double& N1, double& N2)
	{

		double Temp = N1;
		N1 = N2;
		N2 = Temp;

	}

	static void Swap(bool& B1, bool& B2)
	{

		bool Temp = B1;
		B1 = B2;
		B2 = Temp;

	}

	static void Swap(char& C1, char& C2)
	{

		char Temp = C1;
		C1 = C2;
		C2 = Temp;

	}

	static void Swap(string& S1, string& S2)
	{

		string Temp = S1;
		S1 = S2;
		S2 = Temp;

	}

	static void Swap(clsDate& D1, clsDate& D2)
	{

		clsDate Temp = D1;
		D1 = D2;
		D2 = Temp;

	}

	static void SuffleArray(int Arr[], short ArrayLenght)
	{

		for (int i = 0; i < ArrayLenght; i++)
		{

			Swap(Arr[RandomNumber(1, ArrayLenght) - 1], Arr[RandomNumber(1, ArrayLenght) - 1]);

		}

	}

	static void SuffleArray(string Arr[], short ArrayLenght)
	{

		for (int i = 0; i < ArrayLenght; i++)
		{

			Swap(Arr[RandomNumber(1, ArrayLenght) - 1], Arr[RandomNumber(1, ArrayLenght) - 1]);

		}

	}

	static void FillArrayWithRandomNumbers(int Arr[], short ArrayLenght, int From, int To)
	{

		for (int i = 0; i < ArrayLenght; i++)
		{

			Arr[i] = RandomNumber(From, To);

		}

	}

	static void FillArrayWithRandomWords(string Arr[], short ArrayLenght, enCharType CharsType, short WordLenght)
	{

		for (int i = 0; i < ArrayLenght; i++)
		{

			Arr[i] = GenerateWord(CharsType, WordLenght);

		}

	}

	static void FillArrayWithRandomKeys(string Arr[], short ArrayLenght, enCharType CharsType)
	{

		for (int i = 0; i < ArrayLenght; i++)
		{

			Arr[i] = GenerateKey(CharsType);

		}

	}

	static string Tabs(short TabsAmount = 1)
	{

		string T = "";

		for (int i = 1; i <= TabsAmount; i++)
		{
			T.push_back('\t');
		}

		return T;

	}

	static string EncryptText(string Text, short EncryptKey)
	{

		string NewText = "";

		for (int i = 0; i < Text.length(); i++)
		{
			NewText.push_back(char(int(Text[i]) + EncryptKey));
		}

		return NewText;

	}

	static string DecryptText(string EncryptedText, short EncryptKey)
	{

		return EncryptText(EncryptedText, EncryptKey * -1);

	}

	static string DoubleToString(double Number)
	{

		string S = to_string(Number);

		S.pop_back();
		S.pop_back();
		S.pop_back();
		S.pop_back();

		return S;

	}

	static string NumberToText(long long Number)
	{

		string Text = _NumberToText(Number);

		if (Text.length() == 0)
			return "";

		Text[0] = toupper(Text[0]);

		return Text;

	}

	template <typename T> static short GetVectorLenght(vector <T> V)
	{

		short VectorLenght = 0;

		for (T V1 : V)
		{
			VectorLenght++;
		}

		return VectorLenght;

	}

};

