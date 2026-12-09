
#pragma once
#include <iostream>
#include "clsScreen.h"
#include "clsPerson.h"
#include "clsCurrency.h"
#include "clsInputValidate.h"


class clsFindCurrenciesScreen :protected clsScreen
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



    static void _ShowResults(clsCurrency Currency)
    {
        if (!Currency.IsEmpty())
        {
            cout << "\nCurrency Found :-)\n";
            _PrintCurrency(Currency);
        }
        else
        {
            cout << "\nCurrency Was not Found :-(\n";
        }
    }


public:

    static void ShowFindCurrencyScreen()
    {


        _DrawScreenHeader("\t   Find Currency Screen");


          cout << "\Find By:[1] Code or [2] Country ? ";

          short Answer = 1;
          cin >> Answer;

        
          if (Answer == 1)
          {
            string CurrencyCode;
            cout << "\nPlease Enter Currency Code: ";
            CurrencyCode = clsInputValidate::ReadString();

            clsCurrency Currency = clsCurrency :: FindByCode(CurrencyCode);
            _ShowResults(Currency);

          }
          else
          {
              string Country;
              cout << "\nPlease Enter Country Name: ";
              Country = clsInputValidate::ReadString();

              clsCurrency Currency = clsCurrency::FindByCountry(Country);
              _ShowResults(Currency);
          }

        
    }

};

