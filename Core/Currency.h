#pragma once
#include <iostream>
#include <fstream>
#include "..\Screens\Screen.h"
#include "..\Lib\String.h"
#include "BankClient.h" // BankClient.h is in the same folder: Core

#include <vector>
#include <string>

class clsCurrency
{
private:
    enum enMode
    {
        EmptyMode = 0,
        UpdateMode = 1
    };
    enMode _Mode;

    string _Country;
    string _CurrencyCode;
    string _CurrencyName;

    float _Rate;

    static clsCurrency _ConvertLinetoCurrencyObject(string Line, string Seperator = "#//#")
    {
        vector<string> CurrencyData;
        CurrencyData = clsString::Split(Line, Seperator);
        return clsCurrency{enMode::UpdateMode, CurrencyData[0], CurrencyData[1], CurrencyData[2], stof(CurrencyData[3])};
    }

    static string _ConvertCurrencyObjectToLine(clsCurrency Currency, string Seperator = "#//#")
    {
        string stCurrencyRecord = "";
        stCurrencyRecord += Currency.Country() + Seperator;
        stCurrencyRecord += Currency.CurrencyCode() + Seperator;
        stCurrencyRecord += Currency.CurrencyName() + Seperator;
        stCurrencyRecord += to_string(Currency.Rate());
        return stCurrencyRecord;
    }

    static vector<clsCurrency> _LoadDataFromFile(string FileName)
    {
        vector<clsCurrency> CurrenciesData;
        fstream MyFile;
        MyFile.open(FileName, ios::in);

        if (MyFile.is_open())
        {
            string Line;

            while (getline(MyFile, Line))
            {
                clsCurrency Currency = _ConvertLinetoCurrencyObject(Line);
                CurrenciesData.push_back(Currency);
            }
            MyFile.close();
        }
        return CurrenciesData;
    }

    static clsCurrency _GetEmptyCurrencyObject()
    {
        return clsCurrency(enMode::EmptyMode, "", "", "", 0);
    }

    static void _UpdateCurrenciesData(vector<clsCurrency> CurrenciesData)
    {
        fstream MyFile;
        MyFile.open("Data Files/Currencies.txt", ios::out);
        if (MyFile.is_open())
        {
            for (clsCurrency Currency : CurrenciesData)
            {
                MyFile << _ConvertCurrencyObjectToLine(Currency) << endl;
            }
            MyFile.close();
        }
    }

public:
    clsCurrency(enMode Mode, string Country, string CurrencyCode, string CurrencyName, float Rate)
    {
        _Mode = Mode;
        _Country = Country;
        _CurrencyCode = CurrencyCode;
        _CurrencyName = CurrencyName;
        _Rate = Rate;
    }
    string Country()
    {
        return _Country;
    }

    string CurrencyCode()
    {
        return _CurrencyCode;
    }

    string CurrencyName()
    {
        return _CurrencyName;
    }

    void SetRate(float Rate)
    {
        _Rate = Rate;
    }

    float Rate()
    {
        return _Rate;
    }

    static vector<clsCurrency> GetCurrenciesList()
    {
        return _LoadDataFromFile("Data Files/Currencies.txt");
    }

    static void PrintCurrency(clsCurrency Currency)
    {
        cout << "\nCurrency Card:\n";
        cout << "_____________________________\n";
        cout << "\nCountry    : " << Currency.Country();
        cout << "\nCode       : " << Currency.CurrencyCode();
        cout << "\nName       : " << Currency.CurrencyName();
        cout << "\nRate(1$) = : " << Currency.Rate();

        cout << "\n_____________________________\n";
    }

    static clsCurrency FindCurrencybyCode(string CurrencyCode)
    {
        vector<clsCurrency> vCurrencies = _LoadDataFromFile("Data Files/Currencies.txt");

        for (clsCurrency Currency : vCurrencies)
        {
            if (Currency.CurrencyCode() == CurrencyCode)
            {
                return Currency;
            }
        }
        return _GetEmptyCurrencyObject();
    }

    static clsCurrency FindCurrencybyCountryName(string CountryName)
    {
        vector<clsCurrency> vCurrencies = _LoadDataFromFile("Data Files/Currencies.txt");

        for (clsCurrency Currency : vCurrencies)
        {
            if (clsString::UpperAllString(Currency.Country()) == clsString::UpperAllString(CountryName))
            {
                return Currency;
            }
        }
        return _GetEmptyCurrencyObject();
    }

    bool IsEmpty()
    {
        return (_Mode == enMode::EmptyMode);
    }

    void UpdateCurrencyRecord(float Rate)
    {
        vector<clsCurrency> vCurrencies = _LoadDataFromFile("Data Files/Currencies.txt");

        for (clsCurrency &Currency : vCurrencies)
        {
            if (Currency.CurrencyName() == this->CurrencyName())
            {
                Currency.SetRate(Rate);
            }
        }

        _UpdateCurrenciesData(vCurrencies);
    }
};
