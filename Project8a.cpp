#include <iostream>
#include <string>
using namespace std;
int main() {
    string code;
    int choice, subChoice, subSubChoice, subSubSubChoice;
    int language = 1; // 1: Swahili, 2: English
    cout << "Ingiza code(*150*01#): ";
    cin >> code;
    if (code == "*150*01#") {
        while (true) { // Loop kuu
            if (language == 1) {
                cout << "Mixx by Yas" << endl;
                cout << "1. Tuma Pesa" << endl;
                cout << "2. Vocha na Vifurushi" << endl;
                cout << "3. Kutoa Pesa" << endl;
                cout << "4. Lipa Bili" << endl;
                cout << "5. Lipa Kwa Simu" << endl;
                cout << "6. Jihudumie" << endl;
                cout << "7. Huduma za kifedha" << endl;
                cout << "8. Language" << endl;
                cout << "9. OFA" << endl;
                cout << "#. Menyu Kuu" << endl;
                cout << "Chagua: ";
                cin >> choice;
            } else {
                cout << "Mixx by Yas" << endl;
                cout << "1. Send Money" << endl;
                cout << "2. Airtime and Bundles" << endl;
                cout << "3. Withdraw Money" << endl;
                cout << "4. Pay Bill" << endl;
                cout << "5. Pay by Phone" << endl;
                cout << "6. Self-Service" << endl;
                cout << "7. Financial Services" << endl;
                cout << "8. Language" << endl;
                cout << "9. OFFERS" << endl;
                cout << "#. Main Menu" << endl;
                cout << "Choose: ";
                cin >> choice;
            }

            switch (choice) {
                case 1: // Tuma Pesa
                    if (language == 1) {
                        cout << "Kutuma kwenda" << endl;
                        cout << "1. Kwa namba ya simu" << endl;
                        cout << "2. Tuma na ya Kutolea" << endl;
                        cout << "3. Mitandao mingine" << endl;
                        cout << "4. Tuma Nje ya Nchi" << endl;
                        cout << "6. Kwa mawasiliano" << endl;
                        cout << "#. Menyu Kuu" << endl;
                        cout << "Chagua: ";
                        cin >> subChoice;
                        // Hapa ongeza mantiki kwa kila chaguo la subChoice
                    } else {
                        cout << "Send to" << endl;
                        cout << "1. By phone number" << endl;
                        cout << "2. Send and Withdraw" << endl;
                        cout << "3. Other networks" << endl;
                        cout << "4. Send Abroad" << endl;
                        cout << "6. By contacts" << endl;
                        cout << "#. Main Menu" << endl;
                        cout << "Choose: ";
                        cin >> subChoice;
                        // Hapa ongeza mantiki kwa kila chaguo la subChoice
                    }
                    break;
                case 2: // Vocha na Vifurushi
                    if (language == 1) {
                        cout << "Yas Shop" << endl;
                        cout << "1. Nunua muda wa maongezi" << endl;
                        cout << "2. Nunua Vifurushi vya Yas" << endl;
                        cout << "3. Nunua Mitandao Mingine" << endl;
                        cout << "#. Menyu Kuu" << endl;
                        cout << "Chagua: ";
                        cin >> subChoice;

                        switch (subChoice) {
                            case 1: // Nunua Muda wa maongezi
                                cout << "Nunua Muda wa maongezi" << endl;
                                cout << "1. Binafsi" << endl;
                                cout << "2. Nambari" << endl;
                                cout << "3. Mawasiliano" << endl;
                                cout << "#. Menyu Kuu" << endl;
                                cout << "Chagua: ";
                                cin >> subSubChoice;
                                // Hapa ongeza mantiki kwa kila chaguo la subSubChoice
                                break;
                            case 2: // Nunua Vifurushi vya Yas
                                cout << "1)Saizi Yako/Uni" << endl;
                                cout << "2)Siku" << endl;
                                cout << "3)Wiki" << endl;
                                cout << "4)Mwezi" << endl;
                                cout << "5)Halichachi" << endl;
                                cout << "6)Niwezeshe" << endl;
                                cout << "7)Mnunulie Rafiki/Kipendacho Roho" << endl;
                                cout << "8)Wakishua Zone" << endl;
                                cout << "9)Home Internet" << endl;
                                cout << "10) Huduma Nyingine" << endl;
                                cout << "0)Zaidi" << endl;
                                cout << "Chagua: ";
                                cin >> subSubChoice;
                                //Ongeza Mantiki
                                break;
                            case 3: //Nunua Mitandao Mingine
                                cout << "Chagua Mtandao" << endl;
                                cout << "1. Airtel" << endl;
                                cout << "2. Halotel" << endl;
                                cout << "3. Vodacom" << endl;
                                cout << "4. TTCL" << endl;
                                cout << "5. Smart Bundle" << endl;
                                cout << "6. Smart Airtime" << endl;
                                cout << "#. Menyu Kuu" << endl;
                                cout << "Chagua: ";
                                cin >> subSubChoice;
                                //Ongeza mantiki
                                break;
                            case '#':
                                continue;
                            default:
                                cout << "Chaguo halipo." << endl;
                        }

                    } else {
                        cout << "Yas Shop" << endl;
                        cout << "1. Buy airtime" << endl;
                        cout << "2. Buy Yas Bundles" << endl;
                        cout << "3. Buy Other Networks" << endl;
                        cout << "#. Main Menu" << endl;
                        cout << "Choose: ";
                        cin >> subChoice;

                        switch (subChoice) {
                            case 1: // Nunua Muda wa maongezi
                                cout << "Buy Airtime" << endl;
                                cout << "1. Personal" << endl;
                                cout << "2. Number" << endl;
                                cout << "3. Contacts" << endl;
                                cout << "#. Main Menu" << endl;
                                cout << "Choose: ";
                                cin >> subSubChoice;
                                // Hapa ongeza mantiki kwa kila chaguo la subSubChoice
                                break;
                            case 2: // Nunua Vifurushi vya Yas
                                cout << "1)Your Size/Uni" << endl;
                                cout << "2)Day" << endl;
                                cout << "3)Week" << endl;
                                cout << "4)Month" << endl;
                                cout << "5)Non-Expiry" << endl;
                                cout << "6)Enable" << endl;
                                cout << "7)Buy for a Friend/Loved One" << endl;
                                cout << "8)Wakishua Zone" << endl;
                                cout << "9)Home Internet" << endl;
                                cout << "10) Other Services" << endl;
                                cout << "0)More" << endl;
                                cout << "Choose: ";
                                cin >> subSubChoice;
                                //Ongeza Mantiki
                                break;
                            case 3: //Nunua Mitandao Mingine
                                cout << "Select Network" << endl;
                                cout << "1. Airtel" << endl;
                                cout << "2. Halotel" << endl;
                                cout << "3. Vodacom" << endl;
                                cout << "4. TTCL" << endl;
                                cout << "5. Smart Bundle" << endl;
                                cout << "6. Smart Airtime" << endl;
                                cout << "#. Main Menu" << endl;
                                cout << "Choose: ";
                                cin >> subSubChoice;
                                //Ongeza mantiki
                                break;
                            case '#':
                                continue;
                            default:
                                cout << "Invalid choice." << endl;
                        }

                    }
                    break;
                case 3: // Kutoa Pesa
                    if (language == 1) {
                      cout << "Ingiza namba ya wakala kwa USAHIHI." << endl;
                        cout << "#. Menyu Kuu" << endl;
                        cout << "Chagua: ";
                        cin >> subChoice;
                        if(subChoice != '#'){
                            cout << "Namba uliyoingiza sio sahihi. Tafadhali jaribu tena Ingiza namba ya wakala kwa USAHIHI." << endl;
                            cout << "#. Menyu Kuu" << endl;
                            cin >> subChoice;
                        }

                    } else {
                        cout << "Enter agent number CORRECTLY." << endl;
                        cout << "#. Main Menu" << endl;
                        cout << "Choose: ";
                        cin >> subChoice;
                        if(subChoice != '#'){
                            cout << "The number you entered is incorrect. Please try again. Enter agent number CORRECTLY." << endl;
                            cout << "#. Main Menu" << endl;
                            cin >> subChoice;
                        }
                    }
                    break;
                case 4: // Lipa Bili
                    if (language == 1) {
                        cout << "Malipo" << endl;
                        cout << "1. LUKU/TUKUZA" << endl;
                        cout << "2. Kupata majina ya kampuni" << endl;
                        cout << "3. Ingiza namba ya kampuni" << endl;
                        cout << "4. Hifadhi namba" << endl;
                        cout << "5. Malipo ya Serikali" << endl;
                        cout << "6. Malipo Mtandao" << endl;
                        cout << "7. Michezo" << endl;
                        cout << "9. Next" << endl;
                        cout << "#. Menyu" << endl;
                        cout << "Chagua: ";
                        cin >> subChoice;
                        // Hapa ongeza mantiki kwa kila chaguo la subChoice
                    } else {
                        cout << "Payments" << endl;
                        cout << "1. LUKU/TUKUZA" << endl;
                        cout << "2. Get company names" << endl;
                        cout << "3. Enter company number" << endl;
                        cout << "4. Save number" << endl;
                        cout << "5. Government payments" << endl;
                        cout << "6. Online payments" << endl;
                        cout << "7. Games" << endl;
                        cout << "9. Next" << endl;
                        cout << "#. Menu" << endl;
                        cout << "Choose: ";
                        cin >> subChoice;
                        // Hapa ongeza mantiki kwa kila chaguo la subChoice
                    }
                    break;
                case 5: // Lipa Kwa Simu
                    if (language == 1) {
                        cout << "Lipa Kwa Simu" << endl;
                        cout << "1. Kwenda Mixx by Yas" << endl;
                        cout << "2. TANQR" << endl;
                        cout << "3. Kwenda MasterCard QR" << endl;
                        cout << "5. Kwenda mitandao mingine" << endl;
                        cout << "6. Tiketi" << endl;
                        cout << "7. Pata Dawa" << endl;
                        cout << "#. Menyu Kuu" << endl;
                        cout << "Chagua: ";
                        cin >> subChoice;
                        // Hapa ongeza mantiki kwa kila chaguo la subChoice
                    } else {
                        cout << "Pay by Phone" << endl;
                        cout << "1. Go to Mixx by Yas" << endl;
                        cout << "2. TANQR" << endl;
                        cout << "3. Go to MasterCard QR" << endl;
                        cout << "5. Go to other networks" << endl;
                        cout << "6. Tickets" << endl;
                        cout << "7. Get Medicine" << endl;
                        cout << "#. Main Menu" << endl;
                        cout << "Choose: ";
                        cin >> subChoice;
                        // Hapa ongeza mantiki kwa kila chaguo la subChoice
                    }
                    break;
                case 6: // Jihudumie
                    if (language == 1) {
                        cout << "Jihudumie" << endl;
                        cout << "1. Rudisha Muamala" << endl;
                        cout << "2. Kubali/Kataa kurudisha" << endl;
                        cout << "3. Salio" << endl;
                        cout << "4. Namba ya Siri" << endl;
                        cout << "5. Taarifa za Miamala" << endl;
                        cout << "6. Huduma kwa wateja" << endl;
                        cout << "7. LUKU/TUKUZA Tokens" << endl;
                        cout << "8. USAJILI" << endl;
                        cout << "9." << endl;
                        cout << "Chagua: ";
                        cin >> subChoice;
                        // Hapa ongeza mantiki kwa kila chaguo la subChoice
                    } else {
                        cout << "Self-Service" << endl;
                        cout << "1. Reverse Transaction" << endl;
                        cout << "2. Accept/Reject reversal" << endl;
                        cout << "3. Balance" << endl;
                        cout << "4. PIN" << endl;
                        cout << "5. Transaction Details" << endl;
                        cout << "6. Customer Service" << endl;
                        cout << "7. LUKU/TUKUZA Tokens" << endl;
                        cout << "8. REGISTRATION" << endl;
                        cout << "9." << endl;
                        cout << "Choose: ";
                        cin >> subChoice;
                        // Hapa ongeza mantiki kwa kila chaguo la subChoice
                    }
                    break;
                case 7: // Huduma za Kifedha
                    if (language == 1) {
                        cout << "Huduma za Kifedha" << endl;
                        cout << "1. Mixx kwenda Benki" << endl;
                        cout << "2. Benki kwenda Mixx" << endl;
                        cout << "3. Bima" << endl;
                        cout << "4. Mikopo" << endl;
                        cout << "5. Agency Banking/ATM" << endl;
                        cout << "7. Mixx Kadi" << endl;
                        cout << "8. Akiba" << endl;
                        cout << "11. Halal" << endl;
                        cout << "#. Menyu Kuu" << endl;
                        cout << "Chagua: ";
                        cin >> subChoice;
                        // Hapa ongeza mantiki kwa kila chaguo la subChoice
                    } else {
                        cout << "Financial Services" << endl;
                        cout << "1. Mixx to Bank" << endl;
                        cout << "2. Bank to Mixx" << endl;
                        cout << "3. Insurance" << endl;
                        cout << "4. Loans" << endl;
                        cout << "5. Agency Banking/ATM" << endl;
                        cout << "7. Mixx Card" << endl;
                        cout << "8. Savings" << endl;
                        cout << "11. Halal" << endl;
                        cout << "#. Main Menu" << endl;
                        cout << "Choose: ";
                        cin >> subChoice;
                        // Hapa ongeza mantiki kwa kila chaguo la subChoice
                    }
                    break;
                case 8: // Language
                    cout << "Select Language" << endl;
                    cout << "1. Swahili" << endl;
                    cout << "2. English" << endl;
                    cout << "Chagua: ";
                    cin >> language;
                    break;
                case 9: // OFA
                    if (language == 1) {
                        cout << "Huduma" << endl;
                        cout << "1. Pata BONASI ukitoa Pesa kutoka benki kwenda Mixx by Yas." << endl;
                    } else {
                        cout << "Services" << endl;
                        cout << "1. Get BONUS when you withdraw money from bank to Mixx by Yas." << endl;
                    }
                    break;
                case '#':
                    continue;
                default:
                    cout << "Ndugu Mteja, namba hii haipo. Kupata huduma za Mixx by Yas, piga *150*01#" << endl;
                    return 0;
            }
        }
    } else {
        cout << "Ndugu Mteja, namba hii haipo. Kupata huduma za Mixx by Yas, piga *150*01#" << endl;
    }

    return 0;
}
