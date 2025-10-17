#pragma once
#include <iostream>
#include "..\Screen.h"
#include "..\..\Core\Currency.h"
#include "..\..\Lib\InputValidate.h"
#include "..\..\Lib\String.h"

class clsCurrencyCalculator : protected clsScreen
{

public:
    static void ShowCurrencyCalculatorScreen()
    {
        _DrawScreenHeader("\t Update Currency Screen");

        while (true)
        {
            cout << "\nPlease Enter Currency1 Code: ";
            string CurrencyCode1 = clsString::UpperAllString(clsInputValidate::ReadString());
            clsCurrency Currency1 = clsCurrency::FindCurrencybyCode(CurrencyCode1);
            while (Currency1.IsEmpty())
            {
                cout << "\nCurrency not found, enter again: ";
                CurrencyCode1 = clsString::UpperAllString(clsInputValidate::ReadString());
                Currency1 = clsCurrency::FindCurrencybyCode(CurrencyCode1);
            }

            cout << "\nPlease Enter Currency2 Code: ";
            string CurrencyCode2 = clsString::UpperAllString(clsInputValidate::ReadString());
            clsCurrency Currency2 = clsCurrency::FindCurrencybyCode(CurrencyCode2);
            while (Currency2.IsEmpty())
            {
                cout << "\nCurrency not found, enter again: ";
                CurrencyCode2 = clsString::UpperAllString(clsInputValidate::ReadString());
                Currency2 = clsCurrency::FindCurrencybyCode(CurrencyCode2);
            }

            cout << "\nEnter Amount to Exchange: ";
            float Amount = clsInputValidate::ReadFloatNumber();

            clsCurrency::PrintCurrency(Currency1);
            cout << endl;
            clsCurrency::PrintCurrency(Currency2);

            float ConvertedAmount = Amount / Currency1.Rate() * Currency2.Rate();

            cout << "\n"
                 << Amount << " " << Currency1.CurrencyCode() << " = " << ConvertedAmount << " " << Currency2.CurrencyCode() << endl;

            cout << "\nDo you want to perform another Calculation (y/n): ";
            char Answer = clsInputValidate::ReadChar();
            if (Answer != 'y' && Answer != 'Y')
                break;
        }
    }
};