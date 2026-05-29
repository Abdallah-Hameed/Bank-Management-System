#pragma once

#include <iostream>
#include"clsScreen.h"
#include"clsInputValidate.h"
#include"clsCurrency.h"

class clsFindCurrencyScreen : protected clsScreen
{
private: 

	static void _PrintCurrencyCard(clsCurrency Currency)
	{
		cout << "\nCurrency Card :";

		cout << "\n__________________________________________________\n";

		cout << "\nCountry   : " << Currency.Country();

		cout << "\nCode      : " << Currency.CurrencyCode();

		cout << "\nName      : " << Currency.CurrencyName();

		cout << "\nRate/(1$) : " << Currency.Rate();

		cout << "\n__________________________________________________\n";
	}

	static void _ShowResults(clsCurrency Currency)
	{
		if (!Currency.IsEmpty())
		{
			cout << "\nCurrency Found.\n";

			_PrintCurrencyCard(Currency);
		}

		else
		{
			cout << "\nCurrency Was Not Found.\n";
		}
	}

public:

	static void ShowFindCurrencyScreen()
	{
		_DrawScreenHeader("Find Currency Screen");

		short Answere = 0;

		cout << "Find By [1] Code or [2] Country ? ";
		Answere = clsInputValidate::ReadNumberBetween<short>(1, 2, "Enter A Number Betweenn 1 And 2 : ");

		if (Answere == 1)
		{
			string Code = "";

			cout << "Please Enter Currency Code : ";
			Code = clsInputValidate::ReadString();

			while (!clsCurrency::IsCurrencyExistByCode(Code))
			{
				cout << "Currency Code Is Not Exists ! Enter Another One : ";
				Code = clsInputValidate::ReadString();
			}

			clsCurrency Currency = clsCurrency::FindByCode(Code);

			_ShowResults(Currency);
		}

		else
		{
			string Country = "";

			cout << "Please Enter Country Name : ";

			Country = clsInputValidate::ReadString();

			while (!clsCurrency::IsCurrencyExistByCountry(Country))
			{
				cout << "Country Name Is Not Exists ! Enter Another One : ";
				Country = clsInputValidate::ReadString();
			}

			clsCurrency Currency = clsCurrency::FindByCountry(Country);

			_ShowResults(Currency);
		}
	}
};