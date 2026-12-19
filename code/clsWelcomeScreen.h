#pragma once

#include <iostream>
#include "clsGameMainScreen.h"

using namespace std;

class clsWelcomeScreen
{

	static void _ShowGameMainScreen()
	{

		system("pause>0");
		clsGameMainScreen::ShowGameMainScreen();
	}

public:

	static void ShowWelcomeScreen()
	{

		system("cls");

		cout << clsUtil::Tabs(3) << "====================================================================\n\n";
		cout << clsUtil::Tabs(5) << "     Welcome to word gussing game\n\n";
		cout << clsUtil::Tabs(3) << "====================================================================\n\n\n";
		cout << clsUtil::Tabs(3) << "  Reles: \n" << endl;
		cout << clsUtil::Tabs(3) << " - You have an unkown word" << endl;
		cout << clsUtil::Tabs(3) << " - The system will give you number of letters in this word" << endl;
		cout << clsUtil::Tabs(3) << " - You need to guess this word (That is why the game is called \"Word guissing game\" :) )" << endl;
		cout << clsUtil::Tabs(3) << " - You have onle 5 hearts, every time you guess wrong letter you lose one heart" << endl;
		cout << clsUtil::Tabs(3) << " - If you guessed right you won't lose any thing" << endl;
		cout << clsUtil::Tabs(3) << " - If you got 3 right guessing streak you will got an extra heart" << endl;
			  						       		 
   		cout << clsUtil::Tabs(3) << "\n\n     Press any key to start the game...";
		_ShowGameMainScreen();

	}

};

