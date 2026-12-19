#pragma once

#include <iostream>

using namespace std;

class clsWinScreen
{

public:

	static void ShowWinScreen()
	{

		system("cls");
		system("color 2F");
		cout << "\n\n\n\n\n\n\n\n\n" << clsUtil::Tabs(3) << "====================================================================\n\n";
		cout << clsUtil::Tabs(5) << "              You Won :) \n\n";
		cout << clsUtil::Tabs(3) << "====================================================================\n\n\n";

	}

};

