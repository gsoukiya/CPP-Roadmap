#pragma once
#include "clsScreen.h"
#include "clsInputValidate.h"
#include "clsBankClient.h"

class clsTransferScreen:protected clsScreen
{
private:


	static void _PrintClientCard(clsBankClient Client)
	{
		cout << "\nClient Card:";
		cout << "\n___________________";
		cout << "\nFull Name   : " << Client.FullName();
		cout << "\nAcc. Number : " << Client.AccountNumber();
		cout << "\nBalance     : " << Client.AccountBalance;
		cout << "\n___________________\n";

	}

	static string _ReadAccountNumber(string message = "Enter Account Number ?")
	{
		string AccountNumber = "";
		cout << "\n" << message;
		AccountNumber = clsInputValidate::ReadString();
		while (!clsBankClient::IsClientExist(AccountNumber))
		{
			cout << "\nClient with account number [" << AccountNumber << "] is not exists.";
			cout << message;
			AccountNumber = clsInputValidate::ReadString();
		}

		return AccountNumber;
	}

	static double ReadAmount(clsBankClient SourceClient)
	{
		double Amount;

		cout << "\nEnter Transfer Amount? ";

		Amount = clsInputValidate::ReadDblNumberBetween(0,LONG_MAX);

		while (Amount > SourceClient.AccountBalance)
		{
			cout << "\nAmount Exceeds the available Balance, Enter another Amount ? ";
			Amount = clsInputValidate::ReadDblNumber();
		}
		return Amount;
	}
public:

	static void ShowTransferScreen()
	{
		string Title = "\t\t\tTransfer Screen";

		_DrawScreenHeader(Title);


		clsBankClient SourceClient = clsBankClient::Find(_ReadAccountNumber("Please enter account number to transfer from: "));

		_PrintClientCard(SourceClient);



		

		clsBankClient DestinationClient = clsBankClient::Find(_ReadAccountNumber("Please enter account number to transfer to: "));

		_PrintClientCard(DestinationClient);

		 
		 
		double Amount = ReadAmount(SourceClient);
		 

		char Answer = 'n';
		cout << "\nAre you sure you want to perform this transaction ? (y/n)? ";
		cin >> Answer;

		if (Answer == 'y' || Answer == 'Y');
		{
			if (SourceClient.Transfer(Amount, DestinationClient,CurrentUser.UserName))
			{

				cout << "\nTransfer done successfully.";
			}
			else
			{
				cout << "\nErorr, something went wrong.";
			}
		}


		_PrintClientCard(SourceClient);

		_PrintClientCard(DestinationClient);



	
	}







};

