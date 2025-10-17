#pragma once
#include <string>
using namespace std;

struct stTrnsferLogRecord
{
    string DateTime;
    string SourceAccountNumber;
    string DestinationAccountNumber;
    float Amount;
    float srcBalanceAfter;
    float destBalanceAfter;
    string UserName;
};
