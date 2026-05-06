#pragma once
#include "clsScreen.h"	
#include <iostream>
#include "clsCurrency.h"
#include "clsInputValidate.h"
using namespace std;

class clsCurrencyCalculatorScreen:protected clsScreen
{
private:
	static clsCurrency _GetCurreny(string message = "Enter Currency Code : ")
	{

		cout << "\n" << message;
		string Code = clsInputValidate::ReadString();

		while (!clsCurrency::IsCurrencyExist(Code))
		{
			cout << "\nCurrency With Code [" << Code << "] Not Exists, choose another one.";
			cout << "\n" << message;
			Code = clsInputValidate::ReadString();

		}

		return clsCurrency::FindByCode(Code);
	}

	static void _PrintCurrency(clsCurrency Currency,string Title= "Currency Card:")
	{
		cout << "\n" << Title;
		cout << "\n_____________________________\n";
		cout << "\nCountry    : " << Currency.Country();
		cout << "\nCode       : " << Currency.CurrencyCode();
		cout << "\nName       : " << Currency.CurrencyName();
		cout << "\nRate(1$) = : " << Currency.Rate();

		cout << "\n_____________________________\n";

	}
public:
	static void ShowCurrencyCalculatorScreen()
	{



		char Continue = 'y';

		while (Continue == 'y' || Continue == 'Y')
		{
			system("cls");

			_DrawScreenHeader("\tCurrency Calculator Screen");


			clsCurrency Currency1 = _GetCurreny("Enter Currency1 Code : ");

			clsCurrency Currency2 = _GetCurreny("Enter Currency2 Code : ");


			cout << "\nEnter Amount to Exchange :";
			double Amount = clsInputValidate::ReadDblNumberBetween(0, LONG_MAX);


			double AmountAfterExchange = Currency1.Exchange(Amount, Currency2);


			_PrintCurrency(Currency1, "Converting From :");

			_PrintCurrency(Currency2, "To :");


			cout << "\n";

			cout << Amount << " " << Currency1.CurrencyCode() << " = " << AmountAfterExchange << " " << Currency2.CurrencyCode();


			cout << "\n\nDo you want to perform another calculation? y/n ? ";
			cin >> Continue;

		}


	}
};

