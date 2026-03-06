#pragma once

#include <iostream>
#include "InputLib.h"


using namespace std;


namespace InputLib 
{
	int ReadNumber()
	{
		int Number;
		cout << "Enter a number: ";
		cin >> Number;

		return Number;
	}

}
