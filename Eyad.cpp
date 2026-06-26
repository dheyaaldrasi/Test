#include <iostream>
using namespace std;

int main()
{
    int acount_YER = 3040230;
    int acount_SAR = 3050320;
    int acount_USD = 3060201;
    int balanc_YER = 60000;
    int balanc_SAR = 200;
    int balanc_USD = 2300;
    const int Echange_Reat_USD = 530;
    const int Echange_Reat_SAR = 140;
    string passward = "12345678";
    int amount_deposit;
    int amount_withdraw;
    bool Aco_selct = true;
    int current_Acount = 0;
    while (Aco_selct)
    {
        cout << "Choose and selct An Acount :\n";
        cout << "(Y) for YER \n(S) for SAR \n(U) for USD \n (T)for Transfer/Echange (E) for exit\n";
        char chek;
        cin >> chek;
        switch (chek)
        {
        case 'Y':
        case 'y':
            current_Acount = 1;
            break;
        case 'S':
        case 's':
            current_Acount = 2;
            break;
        case 'U':
        case 'u':
            current_Acount = 3;
            break;
        case 't':
        case 'T':
            current_Acount = 4;
            break;
        case 'E':
        case 'e':
            Aco_selct = false;
            break;
        default:
            cout << "Invalid selcoion..!\n";
        }
    }
    bool trans = true;
    while (trans)
    {
        cout << "Choose the banking transacion :\n";
        cout << "deposit choose (d) \n";
        cout << "withdrow choose (w)\n";
        cout << "Transfer/Echange (T) \n";
        cout << "show infromion Acount(s) \n";
        cout << "(Q) EXIT \n";
        char acoin;
        cin >> acoin;
        switch (acoin)
        {
        case 'd':
        case 'D':
            cout << "Enter amount deposit :\n";
            cin >> amount_deposit;
            if (current_Acount == 1)
            {
                balanc_YER += amount_deposit;
            }
            else if (current_Acount == 2)
            {
                balanc_SAR += amount_deposit;
            }
            else if (current_Acount == 3)
            {
                balanc_USD += amount_deposit;
            }
            break;
        case 'w':
        case 'W':
            cout << "Enter withdrow amount :\n";
            cin >> amount_withdraw;
            if (current_Acount == 1)
            {
                if (balanc_YER >= amount_withdraw)
                {
                    balanc_YER -= amount_withdraw;
                    cout << "Withdrow Successdull.\n";
                }
            }
            else if (current_Acount == 2)
            {
                if (balanc_SAR >= amount_withdraw)
                {
                    balanc_SAR -= amount_withdraw;
                }
            }
            else if (current_Acount == 3)
            {
                if (balanc_USD >= amount_withdraw)
                {
                    balanc_USD -= amount_withdraw;
                }
            }
            else
            {
                cout << "Insuffcient balanc..\n";
            }
            break;
        case 's':
        case 'S':
            cout << " Acount,s  Infromoin :\n";
            if (current_Acount == 1)
            {
                cout << "Acount Number OF YER:" << acount_YER << endl;
                cout << "Balanc Acount OF YER:" << balanc_YER << " YER" << endl;
            }
            else if (current_Acount == 2)
            {

                cout << "Acount Number OF SAR:" << acount_SAR << endl;
                cout << "Balanc Acount OF SAR:" << balanc_SAR << " SAR" << endl;
            }
            else if (current_Acount == 3)
            {
                cout << "Acount Number OF USD:" << acount_USD << endl;
                cout << "Balanc Acount OF USD:" << balanc_USD << " USD" << endl;
            }
            break;
        case 't':
        case 'T':
            cout << "*********** Exchange Menu ***********\n";
            cout << "(1) from SAR to YER \n";
            cout << "-------------------------------\n";
            cout << "(2) from USD to YER \n";
            cout << "-------------------------------\n";
            cout << "Choose exchange type (1 or 2) :\n";
            int exchange_type;
            cin >> exchange_type;

            if (exchange_type == 1)
            {

                int transfer1 = 0;

                cout << "Transfer SAR/YER \n";
                cout << "Enter aount Transfer (in SAR) :\n";
                cin >> transfer1;
                if (transfer1 <= balanc_SAR)
                {
                    balanc_SAR -= transfer1;
                    balanc_YER += transfer1 * Echange_Reat_SAR;
                    cout << "Transfer Successdull .\n";
                    cout << " NEW Balanc Acount OF SAR:" << balanc_SAR << " SAR" << endl;
                    cout << " NEW Balanc Acount OF YER:" << balanc_YER << " YER" << endl;
                }

                else if (exchange_type == 2)
                {

                    if (current_Acount == 3)
                    {
                        int transfer = 0;

                        cout << "Transfer USD/YER \n";
                        cout << "Enter aount Transfer (in USD) :\n";
                        cin >> transfer;
                        if (transfer <= balanc_USD)
                        {
                            balanc_USD -= transfer;
                            balanc_YER += transfer * Echange_Reat_USD;
                            cout << "Transfer Successdull .\n";
                            cout << " NEW Balanc Acount OF USD:" << balanc_USD << " SAR" << endl;
                            cout << " NEW Balanc Acount OF YER:" << balanc_YER << " YER" << endl;
                        }
                    }
                }
            }
        case 'q':
        case 'Q':
            trans = false;
        }
        cout << "Thank YOu for use Bank AL-Kroumi ..\n";
    }

    return 0;
}