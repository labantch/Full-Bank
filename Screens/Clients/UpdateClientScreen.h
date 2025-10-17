#pragma once
#include <iostream>
#include "..\Screen.h"
#include "..\..\Core\Person.h"
#include "..\..\Core\BankClient.h"
#include "..\..\Lib\InputValidate.h"


class clsUpdateClientScreen :protected clsScreen

{
private:
    
    static void _PrintClient(clsBankClient Client)
    {
        cout << "\nClient Card:";
        cout << "\n___________________";
        cout << "\nFirstName   : " << Client.FirstName();
        cout << "\nLastName    : " << Client.LastName();
        cout << "\nFull Name   : " << Client.FullName();
        cout << "\nEmail       : " << Client.Email();
        cout << "\nPhone       : " << Client.Phone();
        cout << "\nAcc. Number : " << Client.AccountNumber();
        cout << "\nPassword    : " << Client.GetPinCode();
        cout << "\nBalance     : " << Client.GetAccountBalance();
        cout << "\n___________________\n";

    }

    static void ReadClientInfo(clsBankClient& Client)
    {
       cout << "\nEnter FirstName: ";
    string FirstName = clsInputValidate::ReadString();
    Client.SetFirstName(FirstName);

    cout << "\nEnter LastName: ";
    string LastName = clsInputValidate::ReadString();
    Client.SetLastName(LastName);

    cout << "\nEnter Email: ";
    string Email = clsInputValidate::ReadString();
    Client.SetEmail(Email);

    cout << "\nEnter Phone: ";
    string Phone = clsInputValidate::ReadString();
    Client.SetPhone(Phone);

    cout << "\nEnter PinCode: ";
    string PinCode = clsInputValidate::ReadString();
    Client.SetPinCode(PinCode);

    cout << "\nEnter Account Balance: ";
    float AccountBalance = clsInputValidate::ReadFloatNumber();
    Client.SetAccountBalance(AccountBalance);
    }

public:

    static void ShowUpdateClientScreen()
    {
        if(!CheckAccessRights(clsUser::enPermissions::pUpdateClients)){
            return;
        }

        _DrawScreenHeader("\tUpdate Client Screen");

        string AccountNumber = "";

        cout << "\nPlease Enter client Account Number: ";
        AccountNumber = clsInputValidate::ReadString();

        while (!clsBankClient::IsClientExist(AccountNumber))
        {
            cout << "\nAccount number is not found, choose another one: ";
            AccountNumber = clsInputValidate::ReadString();
        }

        clsBankClient Client1 = clsBankClient::Find(AccountNumber);
    
        _PrintClient(Client1);

        cout << "\nAre you sure you want to update this client y/n? ";

        char Answer = 'n';
        cin >> Answer;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        if (Answer == 'y' || Answer == 'Y')
        {

            cout << "\n\nUpdate Client Info:";
            cout << "\n____________________\n";


            ReadClientInfo(Client1);

            clsBankClient::enSaveResults SaveResult;

            SaveResult = Client1.Save();

            switch (SaveResult)
            {
            case  clsBankClient::enSaveResults::svSucceeded:
            {
                cout << "\nAccount Updated Successfully :-)\n";
              
                _PrintClient(Client1);
                break;
            }
            case clsBankClient::enSaveResults::svFaildEmptyObject:
            {
                cout << "\nError account was not saved because it's Empty";
                break;

            }

            }

        }

    }
};
