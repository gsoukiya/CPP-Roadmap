#pragma once

#include <iostream>
#include "clsScreen.h"
#include "clsUser.h"
#include <iomanip>
#include "clsMainScreen.h"
#include "Globle.h"
    
class clsLoginScreen :protected clsScreen
{

private:

    static  bool _Login()
    {

        short AvalibaleTrials = 3;

        bool LoginFaild = false;
        string Username, Password;
        do
        {

            if (LoginFaild)
            {
                --AvalibaleTrials;
                cout << "\nInvlaid Username/Password!";
                cout << "\nYou have " << AvalibaleTrials << " trial(s) to login.\n\n";
            }

            if (AvalibaleTrials == 0)
            {
                cout << "\nYou are locked after 3 failed trials.\n";
                return false;
            }

            cout << "Enter Username? ";
            cin >> Username;

            cout << "Enter Password? ";
            cin >> Password;

            CurrentUser = clsUser::Find(Username, Password);

            LoginFaild = CurrentUser.IsEmpty();

        } while (LoginFaild);
        
        //Login Succeded
        CurrentUser.RegisterLogIn();
        clsMainScreen::ShowMainMenuScreen();
        return true;
    }

public:


    static bool ShowLoginScreen()
    {
        system("cls");
        _DrawScreenHeader("\t  Login Screen");
        return _Login();

    }

};
