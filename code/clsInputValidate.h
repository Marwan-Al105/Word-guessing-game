#pragma once

#include <iostream>
#include <string>
#include "clsDate.h"

using namespace std;

class clsInputValidate
{

public:

	template <typename T> static bool IsNumberBetween(T Number, T From, T To)
	{

		return ((Number >= From) && (Number <= To));

	}

	static bool IsDateBetween(clsDate Date, clsDate From, clsDate To)
	{

		if (clsDate::IsDate1AfterDate2(To, From))
			return (clsDate::IsDate1BeforeDate2(Date, To) && clsDate::IsDate1AfterDate2(Date, From));

		else if (clsDate::IsDate1EqualDate2(Date, From) || clsDate::IsDate1EqualDate2(Date, To))
			return true;

		else
			return (clsDate::IsDate1BeforeDate2(Date, From) && clsDate::IsDate1AfterDate2(Date, To));

	}

	template <typename T> static T ReadNumber(string Massage)
	{

		T N;

		cout << Massage;
		cin >> N;
		cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

		while (cin.fail())
		{
			
			cin.clear();

			cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

			cout << "Invalid number, please enter valid one: ";
			cin >> N;
		}

		return N;

	}

	template <typename T> static T ReadNumberBetween(string Massage, T From, T To)
	{

		T N;

		cout << Massage;
		cin >> N;
		cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

		while (cin.fail())
		{

			cin.clear();

			cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

			cout << "Invalid number, please enter valid one: ";
			cin >> N;
		}

		while (N < From || N > To)
		{

			cout << "Number isn't within range, please try again: ";
			cin >> N;

			while (cin.fail())
			{

				cin.clear();

				cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

				cout << "Invalid number, please enter valid one: ";
				cin >> N;
			}

		}

		return N;

	}

	static string ReadString(string Massage)
	{

		string S1;

		cout << Massage;
		getline(cin >> ws, S1);
		// cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

		return S1;

	}

	static char ReadChar(string Massage)
	{

		char C1;

		cout << Massage;
		cin >> C1;
		cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

		return C1;

	}

	static bool IsValideDate(clsDate Date)
	{
		return clsDate::IsValidDate(Date);
	}

};

