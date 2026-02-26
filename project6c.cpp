#include <iostream>
#include <string>

using namespace std;

// Functions to handle each menu option
void tumaPesaMenu(int lugha) {
    int chaguo;
    if (lugha == 1) { // Swahili
        cout << "Kutuma kwenda:\n";
        cout << "1. Kwa namba ya simu\n";
        cout << "2. Tuma na ya Kutolea\n";
        cout << "3. Mitandao mingine\n";
        cout << "4. Tuma Nje ya Nchi\n";
        cout << "6. Kwa mawasiliano\n";
        cout << "#. Menyu Kuu\n";
        cin >> chaguo;
        cin.ignore(); // Clear buffer

        switch (chaguo) {
            case 1:
                // Implement sending to a phone number logic here
                cout << "Ingiza namba ya simu:\n";
                string nambaSimu;
                getline(cin, nambaSimu);
                // Validate phone number and process transaction
                cout << "Umefanikiwa kutuma pesa kwa " << nambaSimu << ".\n";
                break;
            case 2:
                // Implement sending to a withdrawal number logic here
                cout << "Hii huduma haipatikani kwa sasa.\n";
                break;
            case 3:
                 cout << "Hii huduma haipatikani kwa sasa.\n";
                break;
            case 4:
                 cout << "Hii huduma haipatikani kwa sasa.\n";
                break;
            case 6:
                 cout << "Hii huduma haipatikani kwa sasa.\n";
                break;
            case '#':
                // Return to main menu
                break;
            default:
                cout << "Chaguo batili.\n";
        }
    } else { // English
        cout << "Send to:\n";
        cout << "1. Phone number\n";
        cout << "2. Withdrawal number\n";
        cout << "3. Other networks\n";
        cout << "4. International\n";
        cout << "6. Contacts\n";
        cout << "#. Main Menu\n";
        cin >> chaguo;
        cin.ignore(); // Clear buffer

        switch (chaguo) {
            case 1:
                // Implement sending to a phone number logic here
                cout << "Enter phone number:\n";
                string nambaSimu;
                getline(cin, nambaSimu);
                // Validate phone number and process transaction
                cout << "Successfully sent money to " << nambaSimu << ".\n";
                break;
             case 2:
                cout << "This service is currently unavailable.\n";
                break;
            case 3:
                cout << "This service is currently unavailable.\n";
                break;
            case 4:
                cout << "This service is currently unavailable.\n";
                break;
            case 6:
                cout << "This service is currently unavailable.\n";
                break;
            case '#':
                // Return to main menu
                break;
            default:
                cout << "Invalid choice.\n";
        }
    }
}

void vochaVifurushiMenu(int lugha) {
    int chaguo;
    if (lugha == 1) { // Swahili
        cout << "Yas Shop:\n";
        cout << "1. Nunua muda wa maongezi\n";
        cout << "2. Nunua Vifurushi vya Yas\n";
        cout << "3. Nunua Mitandao Mingine\n";
        cout << "#. Menyu Kuu\n";
        cin >> chaguo;
        cin.ignore(); // Clear buffer

        switch (chaguo) {
            case 1:
                cout << "Nunua Muda wa maongezi:\n";
                cout << "1. Binafsi\n";
                cout << "2. Nambari\n";
                cout << "3. Mawasiliano\n";
                cout << "#. Menyu Kuu\n";
                cin >> chaguo;
                cin.ignore();
                switch (chaguo) {
                  case 1:
                    cout << "Ingiza kiasi:\n";
                    int kiasi;
                    cin >> kiasi;
                    cout << "Umenunua muda wa maongezi wa Tsh " << kiasi << " kwa namba yako.\n";
                    break;
                  case 2:
                    cout << "Ingiza namba ya simu:\n";
                    string namba;
                    cin >> namba;
                    cout << "Ingiza kiasi:\n";
                    cin >> kiasi;
                    cout << "Umenunua muda wa maongezi wa Tsh " << kiasi << " kwa namba " << namba << ".\n";
                    break;
                  case 3:
                    cout << "Hii huduma haipatikani kwa sasa.\n";
                    break;
                  case '#':
                    break;
                  default:
                    cout << "Chaguo Batili.\n";
                }
                break;
            case 2:
                cout << "1)Saizi Yako/Uni\n2)Siku\n3)Wiki\n4)Mwezi\n5) Halichachi\n6)Niwezeshe\n7)Mnunulie Rafiki/Kipendacho Roho\n8) Wakishua Zone\n9)Home Internet\n10) Huduma Nyingine\n0)Zaidi\n";
                cin >> chaguo;
                cin.ignore();
                switch (chaguo) {
                    case 0:
                        cout << "Hii huduma haipatikani kwa sasa.\n";
                        break;
                    case 1:
                        cout << "Umenunua kifurushi cha Saizi Yako/Uni.\n";
                        break;
                    case 2:
                        cout << "Umenunua kifurushi cha Siku.\n";
                        break;
                    case 3:
                        cout << "Umenunua kifurushi cha Wiki.\n";
                        break;
                    case 4:
                        cout << "Umenunua kifurushi cha Mwezi.\n";
                        break;
                    case 5:
                        cout << "Umenunua kifurushi cha Halichachi.\n";
                        break;
                    case 6:
                        cout << "Umenunua kifurushi cha Niwezeshe.\n";
                        break;
                    case 7:
                        cout << "Umenunua kifurushi cha Mnunulie Rafiki/Kipendacho Roho.\n";
                        break;
                    case 8:
                        cout << "Umenunua kifurushi cha Wakishua Zone.\n";
                        break;
                    case 9:
                        cout << "Umenunua kifurushi cha Home Internet.\n";
                        break;
                    case 10:
                        cout << "Hii huduma haipatikani kwa sasa.\n";
                        break;
                    default:
                        cout << "Chaguo Batili.\n";
                }
                break;
            case 3:
                cout << "Chagua Mtandao:\n1. Airtel\n2. Halotel\n3. Vodacom\n4. TTCL\n5. Smart Bundle\n6. Smart Airtime\n#. Menyu Kuu\n";
                cin >> chaguo;
                cin.ignore();
                switch (chaguo) {
                    case 1:
                        cout << "Umenunua kifurushi cha Airtel.\n";
                        break;
                    case 2:
                        cout << "Umenunua kifurushi cha Halotel.\n";
                        break;
                    case 3:
                        cout << "Umenunua kifurushi cha Vodacom.\n";
                        break;
                    case 4:
                        cout << "Umenunua kifurushi cha TTCL.\n";
                        break;
                    case 5:
                        cout << "Umenunua Smart Bundle.\n";
                        break;
                    case 6:
                        cout << "Umenunua Smart Airtime.\n";
                        break;
                    case '#':
                        break;
                    default:
                        cout << "Chaguo Batili.\n";
                }
                break;
            case '#':
                // Return to main menu
                break;
            default:
                cout << "Chaguo batili.\n";
        }
    } else { // English
        cout<< "Yas Shop:\n";
        cout << "1. Buy airtime\n";
        cout << "2. Buy Yas bundles\n";
        cout << "3. Buy other network bundles\n";
        cout << "#. Main Menu\n";
        cin >> chaguo;
        cin.ignore(); // Clear buffer

        switch (chaguo) {
            case 1:
                cout << "Buy Airtime:\n";
                cout << "1. Myself\n";
                cout << "2. Number\n";
                cout << "3. Contacts\n";
                cout << "#. Main Menu\n";
                cin >> chaguo;
                cin.ignore();
                switch (chaguo) {
                  case 1:
                    cout << "Enter amount:\n";
                    int kiasi;
                    cin >> kiasi;
                    cout << "You have purchased airtime of Tsh " << kiasi << " for your number.\n";
                    break;
                  case 2:
                    cout << "Enter phone number:\n";
                    string namba;
                    cin >> namba;
                    cout << "Enter amount:\n";
                    cin >> kiasi;
                    cout << "You have purchased airtime of Tsh " << kiasi << " for number " << namba << ".\n";
                    break;
                  case 3:
                    cout << "This service is currently unavailable.\n";
                    break;
                  case '#':
                    break;
                  default:
                    cout << "Invalid choice.\n";
                }
                break;
            case 2:
                cout << "1)Your Size/Uni\n2)Day\n3)Week\n4)Month\n5) Halichachi\n6)Enable Me\n7)Buy for a Friend/Loved One\n8) Wakishua Zone\n9)Home Internet\n10) Other Services\n0)More\n";
                cin >> chaguo;
                cin.ignore();
                switch (chaguo) {
                    case 0:
                        cout << "This service is currently unavailable.\n";
                        break;
                    case 1:
                        cout << "You have purchased Your Size/Uni bundle.\n";
                        break;
                    case 2:
                        cout << "You have purchased Day bundle.\n";
                        break;
                    case 3:
                        cout << "You have purchased Week bundle.\n";
                        break;
                    case 4:
                        cout << "You have purchased Month bundle.\n";
                        break;
                    case 5:
                        cout << "You have purchased Halichachi bundle.\n";
                        break;
                    case 6:
                        cout << "You have purchased Enable Me bundle.\n";
                        break;
                    case 7:
                        cout << "You have purchased Buy for a Friend/Loved One bundle.\n";
                        break;
                    case 8:
                        cout << "You have purchased Wakishua Zone bundle.\n";
                        break;
                    case 9:
                        cout << "You have purchased Home Internet bundle.\n";
                        break;
                    case 10:
                        cout << "This service is currently unavailable.\n";
                        break;
                    default:
                        cout << "Invalid choice.\n";
                }
                break;
            case 3:
                cout << "Select Network:\n1. Airtel\n2. Halotel\n3. Vodacom\n4. TTCL\n5. Smart Bundle\n6. Smart Airtime\n#. Main Menu\n";
                cin >> chaguo;
                cin.ignore();
                switch (chaguo) {
                    case 1:
                        cout << "You have purchased Airtel bundle.\n";
                        break;
                    case 2:
                        cout << "You have purchased Halotel bundle.\n";
                        break;
                    case 3:
                        cout << "You have purchased Vodacom bundle.\n";
                        break;
                    case 4:
                        cout << "You have purchased TTCL bundle.\n";
                        break;
                    case 5:
                        cout << "You have purchased Smart Bundle.\n";
                        break;
                    case 6:
                        cout << "You have purchased Smart Airtime.\n";
                        break;
                    case '#':
                        break;
                    default:
                        cout << "Invalid choice.\n";
                }
                break;
            case '#':
                // Return to main menu
                break;
            default:
                cout << "Invalid choice.\n";
        }
    }
}

void toaPesaMenu(int lugha) {
    if(lugha == 1){
      cout << "Ingiza namba ya wakala kwa USAHIHI.\n";
      string wakala;
      cin >> wakala;
      cin.ignore();
      if(wakala == "1234"){ //example
        cout << "Umetoa pesa.\n";
      }
      else{
        cout << "Namba uliyoingiza sio sahihi. Tafadhali jaribu tena Ingiza namba ya wakala kwa USAHIHI.\n";
      }
    }
    else{
        cout << "Enter agent number correctly.\n";
        string wakala;
        cin >> wakala;
        cin.ignore();
        if(wakala == "1234"){ //example
          cout << "Money withdrawn.\n";
        }
        else{
          cout << "The number you entered is incorrect. Please try again. Enter the agent number correctly.\n";
        }
    }
}

void lipaBiliMenu(int lugha) {
    int chaguo;
    if (lugha == 1){
        cout << "Malipo\n1. LUKU/TUKUZA\n2. Kupata majina ya kampuni\n3. Ingiza namba ya kampuni\n4. Hifadhi namba\n5. Malipo ya Serikali\n6. Malipo Mtandao\n7. Michezo\n9. Next\n#. Menyu\n";
        cin >> chaguo;
        cin.ignore();
        switch (chaguo) {
            case 1:
                cout << "Ingiza namba ya mita:\n";
                string mita;
                cin >> mita;
                cout << "Umelipa LUKU/TUKUZA kwa namba " << mita << ".\n";
                break;
            case 2:
                cout << "Hii huduma haipatikani kwa sasa.\n";
                break;
            case 3:
                cout << "Ingiza namba ya kampuni:\n";
                string kampuni;
                cin >> kampuni;
                cout << "Umelipa bili ya kampuni " << kampuni << ".\n";
                break;
            case 4:
                cout << "Hii huduma haipatikani kwa sasa.\n";
                break;
            case 5:
                cout << "Hii huduma haipatikani kwa sasa.\n";
                break;
            case 6:
                cout << "Hii huduma haipatikani kwa sasa.\n";
                break;
            case 7:
                cout << "Hii huduma haipatikani kwa sasa.\n";
                break;
            case 9:
                cout << "Hii huduma haipatikani kwa sasa.\n";
                break;
            case '#':
                break;
            default:
                cout << "Chaguo Batili.\n";
        }
    }
    else{
        cout << "Payments\n1. LUKU/TUKUZA\n2. Get company names\n3. Enter company number\n4. Save number\n5. Government Payments\n6. Internet Payments\n7. Games\n9. Next\n#. Menu\n";
        cin >> chaguo;
        cin.ignore();
        switch (chaguo) {
            case 1:
                cout << "Enter meter number:\n";
                string mita;
                cin >> mita;
                cout << "You have paid LUKU/TUKUZA for meter number " << mita << ".\n";
                break;
            case 2:
                cout << "This service is currently unavailable.\n";
                break;
            case 3:
                cout << "Enter company number:\n";
                string kampuni;
                cin >> kampuni;
                cout << "You have paid the company bill " << kampuni << ".\n";
                break;
            case 4:
                cout << "This service is currently unavailable.\n";
                break;
            case 5:
                cout << "This service is currently unavailable.\n";
                break;
            case 6:
                cout << "This service is currently unavailable"<<endl;
break;
            case 7:
                cout << "This service is currently unavailable.\n";
                break;
            case 9:
                cout << "This service is currently unavailable.\n";
                break;
            case '#':
                break;
            default:
                cout << "Invalid choice.\n";
        }
    }
}

void lipaKwaSimuMenu(int lugha) {
    int chaguo;
    if(lugha == 1){
      cout << "Lipa Kwa Simu\n1. Kwenda Mixx by Yas\n2. TANQR\n3. Kwenda MasterCard QR\n5. Kwenda mitandao mingine\n6. Tiketi\n7. Pata Dawa\n#. Menyu Kuu\n";
      cin >> chaguo;
      cin.ignore();
      switch (chaguo) {
          case 1:
              cout << "Umelipa kwa Mixx by Yas.\n";
              break;
          case 2:
              cout << "Umelipa kwa TANQR.\n";
              break;
          case 3:
              cout << "Umelipa kwa MasterCard QR.\n";
              break;
          case 5:
              cout << "Hii huduma haipatikani kwa sasa.\n";
              break;
          case 6:
              cout << "Hii huduma haipatikani kwa sasa.\n";
              break;
          case 7:
              cout << "Hii huduma haipatikani kwa sasa.\n";
              break;
          case '#':
              break;
          default:
              cout << "Chaguo Batili.\n";
      }
    }
    else{
        cout << "Pay by Phone\n1. Go to Mixx by Yas\n2. TANQR\n3. Go to MasterCard QR\n5. Go to other networks\n6. Tickets\n7. Get Medicine\n#. Main Menu\n";
        cin >> chaguo;
        cin.ignore();
        switch (chaguo) {
            case 1:
                cout << "Paid with Mixx by Yas.\n";
                break;
            case 2:
                cout << "Paid with TANQR.\n";
                break;
            case 3:
                cout << "Paid with MasterCard QR.\n";
                break;
            case 5:
                cout << "This service is currently unavailable.\n";
                break;
            case 6:
                cout << "This service is currently unavailable.\n";
                break;
            case 7:
                cout << "This service is currently unavailable.\n";
                break;
            case '#':
                break;
            default:
                cout << "Invalid choice.\n";
        }
    }
}

void jihudumieMenu(int lugha) {
    int chaguo;
    if(lugha == 1){
      cout << "Jihudumie\n1. Rudisha Muamala\n2. Kubali/Kataa kurudisha\n3. Salio\n4. Namba ya Siri\n5. Taarifa za Miamala\n6. Huduma kwa wateja\n7. LUKU/TUKUZA Tokens\n8. USAJILI\n9.\n#. Menyu Kuu\n";
      cin >> chaguo;
      cin.ignore();
      switch (chaguo) {
          case 1:
              cout << "Muamala umerudishwa.\n";
              break;
          case 2:
              cout << "Muamala umekubaliwa.\n";
              break;
          case 3:
              cout << "Salio lako ni Tsh 1000.\n"; //Example
              break;
          case 4:
              cout << "Ingiza namba yako ya siri mpya:\n";
              string siri;
              cin >> siri;
              cout << "Namba yako ya siri imebadilishwa.\n";
              break;
          case 5:
              cout << "Hii huduma haipatikani kwa sasa.\n";
              break;
          case 6:
              cout << "Piga 100 kwa huduma kwa wateja.\n";
              break;
          case 7:
              cout << "Hii huduma haipatikani kwa sasa.\n";
              break;
          case 8:
              cout << "Hii huduma haipatikani kwa sasa.\n";
              break;
          case 9:
              cout << "Hii huduma haipatikani kwa sasa.\n";
              break;
          case '#':
              break;
          default:
              cout << "Chaguo Batili.\n";
      }
    }
    else{
         cout << "Self-Service\n1. Reverse Transaction\n2. Accept/Reject Reverse\n3. Balance\n4. PIN\n5. Transaction History\n6. Customer Service\n7. LUKU/TUKUZA Tokens\n8. REGISTRATION\n9.\n#. Main Menu\n";
        cin >> chaguo;
        cin.ignore();
        switch (chaguo) {
            case 1:
                cout << "Transaction reversed.\n";
                break;
            case 2:
                cout << "Transaction accepted.\n";
                break;
            case 3:
                cout << "Your balance is Tsh 1000.\n"; //Example
                break;
            case 4:
                cout << "Enter your new PIN:\n";
                string siri;
                cin >> siri;
                cout << "Your PIN has been changed.\n";
                break;
            case 5:
                cout << "This service is currently unavailable.\n";
                break;
            case 6:
                cout << "Call 100 for customer service.\n";
                break;
            case 7:
                cout << "This service is currently unavailable.\n";
                break;
            case 8:
                cout << "This service is currently unavailable.\n";
                break;
            case 9:
                cout << "This service is currently unavailable.\n";
                break;
            case '#':
                break;
            default:
                cout << "Invalid choice.\n";
        }
    }
}

void hudumaZaKifedhaMenu(int lugha) {
    int chaguo;
    if(lugha == 1){
      cout << "Huduma za Kifedha\n1. Mixx kwenda Benki\n2. Benki kwenda Mixx\n3. Bima\n4. Mikopo\n5. Agency Banking/ATM\n7. Mixx Kadi\n8. Akiba\n11. Halal\n#. Menyu Kuu\n";
      cin >> chaguo;
      cin.ignore();
      switch (chaguo) {
          case 1:
              cout << "Umehamisha pesa kwenda benki.\n";
              break;
          case 2:
              cout << "Umehamisha pesa kutoka benki kwenda Mixx.\n";
              break;
          case 3:
              cout << "Hii huduma haipatikani kwa sasa.\n";
              break;
          case 4:
              cout << "Hii huduma haipatikani kwa sasa.\n";
              break;
          case 5:
              cout << "Hii huduma haipatikani kwa sasa.\n";
              break;
          case 7:
              cout << "Hii huduma haipatikani kwa sasa.\n";
              break;
          case 8:
              cout << "Hii huduma haipatikani kwa sasa.\n";
              break;
          case 11:
              cout << "Hii huduma haipatikani kwa sasa.\n";
              break;
          case '#':
              break;
          default:
              cout << "Chaguo Batili.\n";
      }
    }
    else{
        cout << "Financial Services\n1. Mixx to Bank\n2. Bank to Mixx\n3. Insurance\n4. Loans\n5. Agency Banking/ATM\n7. Mixx Card\n8. Savings\n11. Halal\n#. Main Menu\n";
        cin >> chaguo;
        cin.ignore();
        switch (chaguo) {
            case 1:
                cout << "You have transferred money to the bank.\n";
                break;
            case 2:
                cout << "You have transferred money from the bank to Mixx.\n";
                break;
            case 3:
                cout << "This service is currently"<<endl;
unavailable.\n";
                break;
            case 4:
                cout << "This service is currently unavailable.\n";
                break;
            case 5:
                cout << "This service is currently unavailable.\n";
                break;
            case 7:
                cout << "This service is currently unavailable.\n";
                break;
            case 8:
                cout << "This service is currently unavailable.\n";
                break;
            case 11:
                cout << "This service is currently unavailable.\n";
                break;
            case '#':
                break;
            default:
                cout << "Invalid choice.\n";
        }
    }
}

void languageMenu(int& lugha) {
    int chaguo;
    cout << "Select Language:\n";
    cout << "1. Swahili\n";
    cout << "2. English\n";
    cin >> chaguo;
    cin.ignore(); // Clear buffer

    if (chaguo == 1) {
        lugha = 1;
        cout << "Lugha imebadilishwa kuwa Kiswahili.\n";
    } else if (chaguo == 2) {
        lugha = 2;
        cout << "Language changed to English.\n";
    } else {
        cout << "Chaguo batili.\n";
    }
}

void ofaMenu(int lugha) {
    if(lugha == 1){
      cout << "Huduma\n1. Pata BONASI ukitoa Pesa kutoka benki kwenda Mixx by Yas.\n";
      int chaguo;
      cin >> chaguo;
      cin.ignore();
      if(chaguo == 1){
        cout << "Umepewa BONASI.\n";
      }
      else{
        cout << "Chaguo Batili.\n";
      }
    }
    else{
        cout << "Services\n1. Get BONUS when you withdraw money from bank to Mixx by Yas.\n";
        int chaguo;
        cin >> chaguo;
        cin.ignore();
        if(chaguo == 1){
          cout << "You have been given a BONUS.\n";
        }
        else{
          cout << "Invalid choice.\n";
        }
    }
}

int main() {
    string code;
    int lugha = 1; // Default language: Swahili

    cout << "Ingiza code:\n";
    getline(cin, code);

    if (code == "*150*01#") {
        int chaguo;
        do {
            if (lugha == 1) { // Swahili
                cout << "Mixx by Yas:\n";
                cout << "1. Tuma Pesa\n";
                cout << "2. Vocha na Vifurushi\n";
                cout << "3. Kutoa Pesa\n";
                cout << "4. Lipa Bili\n";
                cout << "5. Lipa Kwa Simu\n";
                cout << "6. Jihudumie\n";
                cout << "7. Huduma za kifedha\n";
                cout << "8. Language\n";
                cout << "9. OFA\n";
                cin >> chaguo;
                cin.ignore(); // Clear buffer
            } else { // English
                cout << "Mixx by Yas:\n";
                cout << "1. Send Money\n";
                cout << "2. Vouchers and Bundles\n";
                cout << "3. Withdraw Money\n";
                cout << "4. Pay Bills\n";
                cout << "5. Pay by Phone\n";
                cout << "6. Self-Service\n";
                cout << "7. Financial Services\n";
                cout << "8. Language\n";
                cout << "9. OFFERS\n";
                cin >> chaguo;
                cin.ignore(); // Clear buffer
            }

            switch (chaguo) {
                case 1:
                    tumaPesaMenu(lugha);
                    break;
                case 2:
                    vochaVifurushiMenu(lugha);
                    break;
                case 3:
                    toaPesaMenu(lugha);
                    break;
                case 4:
                    lipaBiliMenu(lugha);
                    break;
                case 5:
                    lipaKwaSimuMenu(lugha);
                    break;
                case 6:
                    jihudumieMenu(lugha);
                    break;
                case 7:
                    hudumaZaKifedhaMenu(lugha);
                    break;
                case 8:
                    languageMenu(lugha);
                    break;
                case 9:
                    ofaMenu(lugha);
                    break;
                default:
                    if(lugha == 1){
                      cout << "Chaguo batili.\n";
                    }
                    else{
                      cout << "Invalid choice.\n";
                    }

            }
        } while (true); // Loop indefinitely until manually exited
    } else {
        cout << "Ndugu Mteja, namba hii haipo. Kupata huduma za Mixx by Yas, piga *150*01#\n";
    }

    return 0;
}
