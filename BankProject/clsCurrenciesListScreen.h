#pragma once

#include<iostream>
#include"clsScreen.h"
#include"clsCurrency.h"
#include<iomanip>
#include<vector>

class clsCurrenciesListScreen : protected clsScreen
{
private:

	static void _PrintCurrencyRecordLine(clsCurrency Currency)
	{
		cout << setw(8) << left << "" << "| " << setw(30) << left << Currency.Country();

		cout << "| " << setw(10) << left << Currency.CurrencyCode();

		cout << "| " << setw(40) << left << Currency.CurrencyName();

		cout << "| " << setw(10) << left << Currency.Rate();
	}

public:

	static void ShowCurrenciesListScreen()
	{
		vector <clsCurrency> vCurrencies = clsCurrency::GetCurrenciesList();

		string Title = "\t  Currencies List Screen";

		string SubTitle = "\t    (" + to_string(vCurrencies.size()) + ") Client(s).";

		_DrawScreenHeader(Title, SubTitle);

		cout << setw(8) << left << "" << "\n\t__________________________________________________________________________________________________\n" << endl;

		cout << setw(8) << left << "" << "| " << left << setw(30) << "Country";

		cout << "| " << left << setw(10) << "Code";

		cout << "| " << left << setw(40) << "Name";

		cout << "| " << left << setw(10) << "Rate/(1$)";

		cout << setw(8) << left << "" << "\n\t__________________________________________________________________________________________________\n" << endl;

		if (vCurrencies.size() == 0)
			cout << "\t\t\t\tNo Clients Available In the System!";

		else
		{
			for (clsCurrency Currency : vCurrencies)
			{
				_PrintCurrencyRecordLine(Currency);

				cout << endl;
			}
		}

		cout << setw(8) << left << "" << "\n\t__________________________________________________________________________________________________\n" << endl;
	}
};