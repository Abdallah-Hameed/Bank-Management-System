#pragma once

#include"clsScreen.h"
#include"clsInputValidate.h"
#include"clsMainScreen.h"
#include<iomanip>
#include"clsCurrenciesListScreen.h"
#include"clsFindCurrencyScreen.h"
#include"clsUpdateCurrencyRateScreen.h"
#include"clsCurrencyCalculatorScreen.h"

class clsCurrencyExchangeMainScreen :protected clsScreen
{
private:

    enum enCurrenciesMainMenueOptions { eListCurrencies = 1, eFindCurrency = 2, eUpdateCurrencyRate = 3, eCurrencyCalculator = 4, eMainMenue = 5 };

    static void _PerformCurrenciesMainMenueOptions(enCurrenciesMainMenueOptions CurrenciesMainMenueOptions)
    {
        switch (CurrenciesMainMenueOptions)
        {
        case enCurrenciesMainMenueOptions::eListCurrencies:
            system("cls");
            _ShowCurrenciesListScreen();
            _GoBackToCurrenciesMenue();
            break;

        case enCurrenciesMainMenueOptions::eFindCurrency:
            system("cls");
            _ShowFindCurrecyScreen();
            _GoBackToCurrenciesMenue();
            break;

        case enCurrenciesMainMenueOptions::eUpdateCurrencyRate:
            system("cls");
            _ShowUpdateCurrencyRateScreen();
            _GoBackToCurrenciesMenue();
            break;

        case enCurrenciesMainMenueOptions::eCurrencyCalculator:
            system("cls");
            _ShowCurrencyCalculatorScreen();
            _GoBackToCurrenciesMenue();
            break;

        case enCurrenciesMainMenueOptions::eMainMenue:
            //Nothing
            break;

        }
    }

    static void _ShowCurrenciesListScreen()
    {
        //cout << "\nList Currencies Screen Will Be Here...\n";

        clsCurrenciesListScreen::ShowCurrenciesListScreen();
    }

    static void _ShowFindCurrecyScreen()
    {
        //cout << "\nFind Currency Screen Will Be Here...\n";

        clsFindCurrencyScreen::ShowFindCurrencyScreen();
    }

    static void _ShowUpdateCurrencyRateScreen()
    {
        //cout << "\nUpdate Rate Screen Will Be Here...\n";

        clsUpdateCurrencyRateScreen::ShowUpdateCurrencyRateScreen();
    }

    static void _ShowCurrencyCalculatorScreen()
    {
        //cout << "\nCurrency Calculator Screen Will Be Here...\n";

        clsCurrencyCalculatorScreen::ShowCurrencyCalculatorScreen();
    }

    static void _GoBackToCurrenciesMenue()
    {
        cout << "\n\nPress any key to go back to Currency Exchange Menue...";

        system("pause>0");

        ShowCurrencyMenueScreen();
    }

    static short _ReadCurrencyMenueOption()
    {
        short CuurencyExchangeMenueOption = 0;

        cout << "\t\t\t\t\tChoose What Do You Want To Do ? [1 to 5] : ";
        CuurencyExchangeMenueOption = clsInputValidate::ReadNumberBetween<short>(1, 5, "\n\t\t\t\t\tEnter a Number Between 1 and 5 : ");

        return CuurencyExchangeMenueOption;
    }

public:

	static void ShowCurrencyMenueScreen()
	{
        system("cls");

		_DrawScreenHeader("Currency Exchange Main Screen");

        cout << setw(37) << left << "" << "  ===========================================\n";
        cout << setw(37) << left << "" << "\t\tCurrency Exchange Menue\n";
        cout << setw(37) << left << "" << "  ===========================================\n";

        cout << setw(37) << left << "" << "\t[1] List Currencies.\n";
        cout << setw(37) << left << "" << "\t[2] Find Currency.\n";
        cout << setw(37) << left << "" << "\t[3] Update Rate.\n";
        cout << setw(37) << left << "" << "\t[4] Currency Calculator.\n";
        cout << setw(37) << left << "" << "\t[5] Main Menue.\n";

        cout << setw(37) << left << "" << "  ===========================================\n";

        _PerformCurrenciesMainMenueOptions((enCurrenciesMainMenueOptions)_ReadCurrencyMenueOption());
    }
};