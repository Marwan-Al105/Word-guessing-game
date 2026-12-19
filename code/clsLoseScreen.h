#pragma once

#include <iostream>

using namespace std;

class clsLoseScreen
{

public:

	static void ShowLoseScreen()
	{

		system("cls");
		system("color 4F");
		cout << "\n\n\n\n\n\n\n\n\n" << clsUtil::Tabs(3) << "====================================================================\n\n";
		cout << clsUtil::Tabs(5) << "              You Lost :( \n\n";
		cout << clsUtil::Tabs(3) << "====================================================================\n\n\n";
		cout << clsUtil::Tabs(5) << "         Right word = " << Word.Word() << endl;

	}

};

