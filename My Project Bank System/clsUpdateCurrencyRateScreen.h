
#pragma once
#include <iostream>
#include "clsScreen.h"
#include "clsCurrency.h"
#include "clsInputValidate.h"

class clsUpdateCurrencyRateScreen :protected clsScreen

{
private:


    static void _PrintCurrency(clsCurrency Currency)
    {
        cout << "\nCurrency Card:";
        cout << "\n___________________\n";
        cout << "\nCountry    : " << Currency.Country();
        cout << "\nCode       : " << Currency.CurrencyCode();
        cout << "\nName       : " << Currency.CurrencyName();
        cout << "\nRate(1$)   : " << Currency.Rate();
        cout << "\n___________________\n";
    }

    static float _ReadRate()
    {
        cout << "\n*********************";
        cout << "\nEnter New Rate: ";
        cout << "\n*********************\n";

        float NewRate = 0;

        NewRate = clsInputValidate::ReadFloatNumber();
        return NewRate;
    }



public:

    static void ShowUpdateCurrencyRateScreen()
    {

        _DrawScreenHeader("\t  Update Currency Screen");


        string CurrencyCode = "";

        cout << "\nPlease Enter Currency Code: ";
        CurrencyCode = clsInputValidate::ReadString();


        while (!clsCurrency::IsCurrencyExist(CurrencyCode))
        {
            cout << "\Currency is not found, choose another one: ";
            CurrencyCode = clsInputValidate::ReadString();
        }



        clsCurrency Currency = clsCurrency::FindByCode(CurrencyCode);

        _PrintCurrency(Currency);



        cout << "\nAre you sure you want to update this Currency y/n? ";

        char Answer = 'n';
        cin >> Answer;

        if (Answer == 'y' || Answer == 'Y')
        {

            cout << "\n\nUpdate Currency Rate:";
            cout << "\n________________________\n";
            
            Currency.UpdateRate(_ReadRate());

            cout << "\nUser Rate Updated Successfully :-)\n";
            _PrintCurrency(Currency);
        }

    }
};





