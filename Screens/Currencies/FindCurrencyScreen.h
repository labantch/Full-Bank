#pragma once
#include <iostream>
#include "..\..\Core\Currency.h"
#include "..\..\Lib\String.h"
#include "..\..\Lib\InputValidate.h"


class clsFindCurrency : protected clsScreen
{



public:
    static void ShowFindCurrencyScreen()
    {
        _DrawScreenHeader("\t Find Currency Screen");

        cout << "\nFind By: [1] Code or [2] Country :";
        int Answer = clsInputValidate::ReadDblNumberBetween(1,2);

        if (Answer==1){
            cout << "\nPlease Enter CurrencyCode: ";
            string CountryCode= clsString::UpperAllString(clsInputValidate::ReadString());
            clsCurrency Currency= clsCurrency::FindCurrencybyCode(CountryCode);
            if (Currency.IsEmpty()){

                cout << "\nCurrency Not Found!\n"; 
                
            }

            else {
                clsCurrency::PrintCurrency(Currency);
            }
        }

        else{
            cout << "\nPlease Enter CountrayName: ";
            string CountryName= clsString::UpperAllString(clsInputValidate::ReadString());
            clsCurrency Currency= clsCurrency::FindCurrencybyCountryName(CountryName);
            if (Currency.IsEmpty()){

                cout << "\nCurrency Not Found!\n";
                
            }

            else {
                clsCurrency::PrintCurrency(Currency);
            }
        }
    }
};