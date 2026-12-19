#pragma once

#include <iostream>
#include "Global.h"
#include "clsInputValidate.h"
#include "clsWinScreen.h"
#include "clsLoseScreen.h"

using namespace std;


class clsGameMainScreen
{

	static void _ShowWinScreen()
	{

		clsWinScreen::ShowWinScreen();

	}

	static void _ShowLoseScreen()
	{

		clsLoseScreen::ShowLoseScreen();

	}

	static void _PrintScreenHeader()
	{

		system("cls");
		cout << "\n" << clsUtil::Tabs(3) << "====================================================================\n";
		cout << clsUtil::Tabs(5) << "         Game main screen \n\n";
		cout << clsUtil::Tabs(6) << "  \033[96mWord\033[0m = " << Word.GuessedWord() << endl;
		cout << clsUtil::Tabs(6) << "  \033[32mHeart(s)\033[0m = " << Hearts << endl;
		cout << clsUtil::Tabs(6) << "  \033[31mStreak\033[0m = " << Streak << endl;
		cout << clsUtil::Tabs(3) << "====================================================================\n\n";

		if (NewHeart)
		{

			cout << clsUtil::Tabs(4) << " \033[93mCongrats!\033[0m You won a heart\n";
			NewHeart = false;

		}

	}

public:

	static void ShowGameMainScreen()
	{

		Word.PraperWord();
		_PrintScreenHeader();

		do
		{

			char Letter = clsInputValidate::ReadChar("\n\t\t\t\t Please enter a letter: ");

			if (Word.IsLetterExist(Letter))
			{

				Streak++;

				if (Streak == 3)
				{

					Hearts++;
					Streak = 0;
					NewHeart = true;

				}

				_PrintScreenHeader();
				cout << clsUtil::Tabs(4) << " Right letter!\n";

				if (Word.IsHeWon())
				{

					_ShowWinScreen();
					break;

				}

			}

			else
			{

				Hearts--;
				Streak = 0;

				_PrintScreenHeader();
				cout << clsUtil::Tabs(4) << "\a Worng letter :(\n";

				if (Hearts == 0)
				{

					_ShowLoseScreen();
					break;

				}

			}

		} while (Hearts > 0);

	}

};

