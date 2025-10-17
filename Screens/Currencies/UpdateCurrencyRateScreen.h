#pragma once
#include <iostream>
#include "..\Screen.h"
#include "..\..\Core\Currency.h"
#include "..\..\Lib\InputValidate.h"

class clsUpdateCurrencyRate : public clsScreen
{
public:
    static void ShowUpdateCurrencyRateScreen()
    {
        _DrawScreenHeader("\t Update Currency Screen");

        cout << "\nPlease Enter Currency code: ";
        string CurrencyCode = clsInputValidate::ReadString();
        clsCurrency Currency = clsCurrency::FindCurrencybyCode(CurrencyCode);

        if (Currency.IsEmpty())
        {
            cout << "Currency Not Found!\n";
        }

        else
        {
            clsCurrency::PrintCurrency(Currency);
            cout << "\nAre you sure you want to update the rate of this Currency (y/n): ";
            char Answer = clsInputValidate::ReadChar();
            if (Answer == 'y' || Answer == 'Y')
            {
                cout << "\nEnter the New Rate: ";
                float NewRate = clsInputValidate::ReadFloatNumber();
                Currency.UpdateCurrencyRecord(NewRate);
                Currency.SetRate(NewRate);
                cout << "Currency Rate Updated Successfully\n";
                clsCurrency::PrintCurrency(Currency);
            }
        }
    }
};