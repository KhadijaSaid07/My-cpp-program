#include <iostream>
using namespace std;

int main() {
    string code;
    int choice, subChoice, language = 1; // 1: Swahili, 2: English

    cout << "Ingiza code: ";
    cin >> code;

    if (code == "*150*01#") {
        do {
            // Kichwa cha menyu kulingana na lugha
            cout << "\n====== Mixx by Yas ======\n";
            if (language == 1) {
                cout << "1. Tuma Pesa\n";
                cout << "2. Vocha na Vifurushi\n";
                cout << "3. Kutoa Pesa\n";
                cout << "4. Lipa Bili\n";
                cout << "5. Lipa Kwa Simu\n";
                cout << "6. Jihudumie\n";
                cout << "7. Huduma za Kifedha\n";
                cout << "8. Language\n";
                cout << "9. OFA\n";
                cout << "0. Toka\n";
                cout << "Chagua: ";
            } else {
                cout << "1. Send Money\n";
                cout << "2. Airtime and Bundles\n";
                cout << "3. Withdraw Money\n";
                cout << "4. Pay Bill\n";
                cout << "5. Pay by Phone\n";
                cout << "6. Self-Service\n";
                cout << "7. Financial Services\n";
                cout << "8. Language\n";
                cout << "9. OFFERS\n";
                cout << "0. Exit\n";
                cout << "Choose: ";
            }
            cin >> choice;

            switch (choice) {
                case 1:
                    // Tuma Pesa
                    if (language == 1) {
                        cout << "1. Kwa namba ya simu\n";
                        cout << "2. Mitandao mingine\n";
                        cout << "3. Tuma nje ya nchi\n";
                        cout << "0. Rudi\n";
                        cout << "Chagua: ";
                    } else {
                        cout << "1. By phone number\n";
                        cout << "2. Other networks\n";
                        cout << "3. Send abroad\n";
                        cout << "0. Back\n";
                        cout << "Choose: ";
                    }
                    cin >> subChoice;
                    if (subChoice == 0) continue;
                    cout << "Ingiza namba ya mpokeaji: ";
                    string number;
                    cin >> number;
                    cout << "Ingiza kiasi: ";
                    double amount;
                    cin >> amount;
                    cout << "Thibitisha kutuma " << amount << " kwa " << number << "?\n";
                    cout << "1. Ndiyo\n2. Hapana\nChagua: ";
                    int confirm;
                    cin >> confirm;
                    if (confirm == 1) {
                        cout << "Muamala umekamilika!\n";
                    } else {
                        cout << "Muamala umesitishwa.\n";
                    }
                    break;

                case 2:
                    // Vocha na Vifurushi
                    cout << (language == 1 ? "Nunua muda wa maongezi au vifurushi.\n" : "Buy airtime or bundles.\n");
                    break;

                case 3:
                    // Kutoa Pesa
                    cout << (language == 1 ? "Ingiza namba ya wakala: " : "Enter agent number: ");
                    string agent;
                    cin >> agent;
                    cout << (language == 1 ? "Ingiza kiasi: " : "Enter amount: ");
                    cin >> amount;
                    cout << (language == 1 ? "Thibitisha kutoa pesa?\n" : "Confirm withdrawal?\n");
                    cout << "1. Ndiyo\n2. Hapana\nChagua: ";
                    cin >> confirm;
                    if (confirm == 1) {
                        cout << (language == 1 ? "Muamala umekamilika!\n" : "Transaction successful!\n");
                    } else {
                        cout << (language == 1 ? "Muamala umesitishwa.\n" : "Transaction cancelled.\n");
                    }
                    break;

                case 4:
                    cout << (language == 1 ? "Huduma za Malipo." : "Payment Services.") << endl;
                    break;

                case 5:
                    cout << (language == 1 ? "Huduma za Lipa Kwa Simu." : "Pay by Phone Services.") << endl;
                    break;

                case 6:
                    cout << (language == 1 ? "Huduma za Jihudumie." : "Self-Service Options.") << endl;
                    break;

                case 7:
                    cout << (language == 1 ? "Huduma za Kifedha." : "Financial Services.") << endl;
                    break;

                case 8:
                    cout << "Select Language\n1. Swahili\n2. English\nChoose: ";
                    cin >> language;
                    break;

                case 9:
                    cout << (language == 1 ? "OFA na promosheni mbalimbali." : "OFFERS and promotions.") << endl;
                    break;

                case 0:
                    cout << (language == 1 ? "Asante kwa kutumia Mixx by Yas!" : "Thank you for using Mixx by Yas!") << endl;
                    return 0;

                default:
                    cout << (language == 1 ? "Chaguo si sahihi, tafadhali jaribu tena." : "Invalid choice, please try again.") << endl;
            }

        } while (true);
    } else {
        cout << (language == 1 ? "Code si sahihi!" : "Invalid code!") << endl;
    }

    return 0;
}
