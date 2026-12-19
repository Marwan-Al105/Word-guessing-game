#pragma once

#include <iostream>
#include <vector>
#include "clsUtil.h"

using namespace std;


class clsWord
{

	string _Word = "";
	string _GuessedWord = "";

	string _GetRandomWord()
	{

		clsUtil::Srand();

		vector <string> vWords = { "MARWAN", "WATER", "PROGRAMMING", "NOOH", "COFFE", "FOOD", "EGYPT", "HIGH SCHOOL", "DREAM", "TEST", "DAY", "DATE", "PERIOD", "WATER", "CAFE", "YES", "NO", "SA", "WELCOME", "HELLO", "YESTERDAY", "YEAR", "WHY", "WHAT", "CAR", "LOVE", "GIT", "GITHUB", "SUNDAY", "MONDAY", "TEST", "SCHOOL", "UPDATE", "SUNSIT", "YEAH", "FINAL", "OKAY", "ARABIC", "ENGLISH" };
		short VectorLenght = clsUtil::GetVectorLenght<string>(vWords);

		return vWords[clsUtil::RandomNumber(0, (VectorLenght - 1))];

	}

	string _CovertWordToDashes()
	{

		string Dashes = "";

		for (int i = 1; i <= _Word.length(); i++)
		{
			Dashes += '-';
		}

		return Dashes;

	}

public:

	void PraperWord()
	{

		_Word = _GetRandomWord();
		_GuessedWord = _CovertWordToDashes();

	}

	string Word()
	{
		return _Word;
	}

	string GuessedWord()
	{
		return _GuessedWord;
	}

	bool IsLetterExist(char C)
	{

		C = toupper(C);

		string WordBeforeCheck = _GuessedWord;

		for (int i = 0; i < _Word.length(); i++)
		{

			if (_Word[i] == C)
			{
				_GuessedWord[i] = C;
			}

		}

		return (WordBeforeCheck != _GuessedWord);

	}

	bool IsHeWon()
	{
		return (_Word == _GuessedWord);
	}

};

