#pragma once
#include <iostream>
#include <limits>
#include <string>
#include "clsDate.h"
#include "clsUtil.h"

using namespace std;

class clsInputValidate
{
public:

    template <typename T1, typename T2>
    static bool IsNumberBetween(T1 number, T2 from, T2 to)
    {
        if (from > to) clsUtil::Swap(from, to);
        return number >= from && number <= to;
    }

    template <typename T>
    static T ReadNumber(string ErrorMessage = "Invalid Number, Enter again\n")
    {
        T Number;
        while (!(cin >> Number))
        {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << ErrorMessage;
        }
        return Number;
    }
    
    // it is better to use double instead of template for this function 
    static double ReadNumberBetween(double from, double to, string ErrorMessage = "Number is not within range, Enter again:\n")
    {
        double num = ReadNumber<double>();

        while (!IsNumberBetween(num, from, to))
        {
            cout << ErrorMessage << endl;
            num = ReadNumber<double>();
        }
        return num;
    }
    

    // --- منطقة الحفاظ على التوافق (عشان مشاريعك القديمة ما تخرب) ---
    // هذه الدوال تنادي الـ Templates الجديدة داخلياً


    [[deprecated]] static int ReadIntNumber(string Err = "Invalid Number\n") { return ReadNumber<int>(Err); }
    [[deprecated]] static double ReadDblNumber(string Err = "Invalid Number\n") { return ReadNumber<double>(Err); }
    [[deprecated]] static float ReadFloatNumber(string Err = "Invalid Number\n") { return ReadNumber<float>(Err); }
    [[deprecated]] static short ReadShortNumber(string Err = "Invalid Number\n") { return ReadNumber<short>(Err); }



    [[deprecated]] static short ReadShortNumberBetween(short from, short to, string ErrorMessage = "Number is not within range, Enter again:\n")
    { return ReadNumberBetween(from, to, ErrorMessage);}
    [[deprecated]] static float ReadFloatNumberBetween(float from, float to, string ErrorMessage = "Number is not within range, Enter again:\n")
    { return ReadNumberBetween(from, to, ErrorMessage);}
    [[deprecated]] static double ReadDblNumberBetween(double from, double to, string ErrorMessage = "Number is not within range, Enter again:\n")
    { return ReadNumberBetween(from, to, ErrorMessage);}
    [[deprecated]] static int ReadIntNumberBetween(int from, int to, string ErrorMessage = "Number is not within range, Enter again:\n") { return ReadNumberBetween(from, to, ErrorMessage); }
   
    static bool IsDateBetween(clsDate date, clsDate dateFrom, clsDate dateTo)
    {
        if (dateFrom.IsDateAfterDate2(dateTo)) clsDate::SwapDates(dateTo, dateFrom);
        return !date.IsDateBeforeDate2(dateFrom) && !date.IsDateAfterDate2(dateTo);
    }

    static bool IsValidDate(clsDate date) { return date.IsValid(); }

    static string ReadString()
    {
        string S1 = "";
        getline(cin >> ws, S1);
        return S1;
    }
};