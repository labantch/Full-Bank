#include <iostream>
#include <iomanip>
#include "Core\BankClient.h"
#include "Lib\InputValidate.h"
#include "Lib\Utility.h"
#include "Screens\MainScreen.h"
#include "Screens\User\LoginScreen.h"

int main()
{
    while (true)
    {
        if (!clsLoginScreen::ShowLoginScreen())
        {
            break;
        }
    }
}