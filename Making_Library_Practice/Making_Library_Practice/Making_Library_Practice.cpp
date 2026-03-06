#include <iostream>
#include "InputLib.h"
#include "PrintLib.h"


int main()
{
	int Number;

	Number = InputLib::ReadNumber();
	PrintLib::PrintNumber(Number);



	return 0;
}

