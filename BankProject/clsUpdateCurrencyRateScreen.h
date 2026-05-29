#pragma once

#include<iostream>
#include"clsScreen.h"
#include"clsInputValidate.h"
#include"clsCurrency.h"

class clsUpdateCurrencyRateScreen : protected clsScreen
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

	static float _ReadRate()
	{
		float NewRate = 0;

		cout << "\nEnter New Rate : ";
		NewRate = clsInputValidate::ReadNumber<float>();

		return NewRate;
	}

public:

	static void ShowUpdateCurrencyRateScreen()
	{
		_DrawScreenHeader("Update Currency Rate Screen");

		string CurrencyCode = "";

		cout << "Enter Currency Code : ";
		CurrencyCode = clsInputValidate::ReadString();

		while (!clsCurrency::IsCurrencyExistByCode(CurrencyCode))
		{
			cout << "Enter Currency Code : ";
			CurrencyCode = clsInputValidate::ReadString();
		}

		clsCurrency Currency = clsCurrency::FindByCode(CurrencyCode);

		_PrintCurrencyCard(Currency);

		char Answere = 'n';

		cout << "\nAre You Sure You Want To Update The Rate Of This Currency ? [Y/N] ? ";
		cin >> Answere;

		if (Answere == 'y' || Answere == 'Y')
		{
			cout << "\nUpdate Currency Rate : ";

			cout << "\n_______________________\n";

			Currency.UpdateRate(_ReadRate());

			cout << "\nCurrency Rate Updated Successfully." << endl;

			_PrintCurrencyCard(Currency);
		}

		else
		{
			cout << "\nCurrency Rate Was NOT Updated!\n";
		}
	}
};