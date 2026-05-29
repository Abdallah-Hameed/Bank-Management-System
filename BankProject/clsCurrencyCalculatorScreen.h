#pragma once

#include<iostream>
#include"clsScreen.h"
#include"clsInputValidate.h"
#include"clsCurrency.h"
#include"clsString.h"

class clsCurrencyCalculatorScreen : protected clsScreen
{
private:

	static void _PrintCurrencyCard(clsCurrency Currency, string Title = "Currency Card :")
	{
		cout << endl << Title;

		cout << "\n__________________________________________________\n";

		cout << "\nCountry   : " << Currency.Country();

		cout << "\nCode      : " << Currency.CurrencyCode();

		cout << "\nName      : " << Currency.CurrencyName();

		cout << "\nRate/(1$) : " << Currency.Rate();

		cout << "\n__________________________________________________\n";
	}

	static clsCurrency _GetCurrency(string Message)
	{
		string CurrencyCode;

		cout << Message;

		CurrencyCode = clsInputValidate::ReadString();

		while (!clsCurrency::IsCurrencyExistByCode(CurrencyCode))
		{
			cout << "\nCurrency Was Not Found ! Enter Another Currency Code : ";
			CurrencyCode = clsInputValidate::ReadString();
		}

		clsCurrency Currency = clsCurrency::FindByCode(CurrencyCode);

		return Currency;
	}

	static float _ReadAmount()
	{
		float Amount = 0;

		cout << "\nEnter Amount To Exchange : ";
		Amount = clsInputValidate::ReadNumber<float>();

		return Amount;
	}

	static void _PrintCalculationsResults(float Amount, clsCurrency CurrencyFrom, clsCurrency CurrencyTo)
	{
		_PrintCurrencyCard(CurrencyFrom, "Convert From :");

		float AmountInUSD = CurrencyFrom.ConvertToUSD(Amount);

		cout << Amount << CurrencyFrom.CurrencyCode() << " = " << AmountInUSD << " USD\n";

		if (CurrencyTo.CurrencyCode() == "USD")
		{
			return;
		}

		cout << "\nConverting From USD To :\n";

		_PrintCurrencyCard(CurrencyTo, "To :");

		float AmountInCurrency2 = CurrencyFrom.ConvertToOtherCurrency(Amount, CurrencyTo);

		cout << Amount << " " << CurrencyFrom.CurrencyCode() << " = " << AmountInCurrency2 << " " << CurrencyTo.CurrencyCode() << endl;
	}

public:

	static void ShowCurrencyCalculatorScreen()
	{
		char Continue = 'y';

		while (Continue == 'y' || Continue == 'Y')
		{
			system("cls");

			_DrawScreenHeader("Currency Calculator Screen");

			clsCurrency CurrencyFrom = _GetCurrency("\nEnter Currency 1 Code : ");

			clsCurrency CurrencyTo = _GetCurrency("\nEnter Currency 2 Code : ");

			float Amount = _ReadAmount();

			_PrintCalculationsResults(Amount, CurrencyFrom, CurrencyTo);

			cout << "\nDo You Want To Perform Another Calculation ? [Y/N] ? ";
			cin >> Continue;
		}
	}
};