#pragma once

#include <iostream>
#include "clsScreen.h"
#include <iomanip>
#include <fstream>
#include "clsCurrency.h"


class clsListCurrenciesScreen :protected clsScreen
{

private:

    static void PrintCurrencyRecordLine(clsCurrency Currency)
    {

        cout << setw(8) << left << "" << "| " << setw(27) << left << Currency.Country();
        cout << "| " << setw(8) << left << Currency.CurrencyCode();
        cout << "| " << setw(45) << left << Currency.CurrencyName();
        cout << "| " << setw(10) << left << Currency.Rate();
        cout << "| ";
    }

public:

    static void ShowCurrenciesListScreen()
    {


        vector <clsCurrency> vCurrencys = clsCurrency::GetCurrenciesList();

        string Title = "    Currencies List Screen";
        string SubTitle = "\t    ( " + to_string(vCurrencys.size()) + " ) Currency.";

        _DrawScreenHeader(Title, SubTitle);

        cout << setw(8) << left << "" << "\n\t_______________________________________________________";
        cout << "____________________________________________\n" << endl;

        cout << setw(8) << left << "" << "| " << left << setw(27) << "Country";
        cout << "| " << left << setw(8) << "Code";
        cout << "| " << left << setw(45) << "Name";
        cout << "| " << left << setw(10) << "Rate/(1$)";
        cout << "| ";

        cout << setw(8) << left << "" << "\n\t_______________________________________________________";
        cout << "____________________________________________\n" << endl;

        if (vCurrencys.size() == 0)
            cout << "\t\t\t\tNo Currencies Available In the System!";
        else

        for (clsCurrency Currency : vCurrencys)
        {

            PrintCurrencyRecordLine(Currency);
                cout << endl;
        }

        cout << setw(8) << left << "" << "\n\t_______________________________________________________";
        cout << "_________________________________________\n" << endl;

    }

};


