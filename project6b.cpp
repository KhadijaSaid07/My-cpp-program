#include <iostream>
#include <string>

using namespace std;

void displayMenu(string &language);
void sendMoney(string &language);
void buyAirtime(string &language);
void withdrawMoney(string &language);
void payBills(string &language);
void mobilePayment(string &language);
void selfService(string &language);
void financialServices(string &language);
void changeLanguage(string &language);
void specialOffers(string &language);
bool confirmTransaction(string &language);
bool validatePIN(string &language);

int main() {
    string ussdCode;
    string language = "Swahili"; // Default language

    cout << "Ingiza USSD Code (*150*01#): ";
    cin >> ussdCode;

    if (ussdCode == "*150*01#") {
        displayMenu(language);
    } else {
        cout << "Ndugu Mteja, namba hii haipo. Kupata huduma za Mixx by Yas, piga *150*01#\n";
    }

    return 0;
}

// MENYU KUU
void displayMenu(string &language) {
    while (true) {
        cout << "\nMixx by Yas\n";
        cout << (language == "Swahili" ? 
            "1. Tuma Pesa\n2. Vocha na Vifurushi\n3. Kutoa Pesa\n"
            "4. Lipa Bili\n5. Lipa Kwa Simu\n6. Jihudumie\n"
            "7. Huduma za Kifedha\n8. Badili Lugha\n9. OFA\n0. Ondoka\n" :
            "1. Send Money\n2. Airtime & Bundles\n3. Withdraw Money\n"
            "4. Pay Bills\n5. Mobile Payments\n6. Self Service\n"
            "7. Financial Services\n8. Change Language\n9. Offers\n0. Exit\n");

        string choice;
        cout << (language == "Swahili" ? "Chagua namba: " : "Choose number: ");
        cin >> choice;

        if (choice == "*") continue; // Return to menu
        else if (choice == "1") sendMoney(language);
        else if (choice == "2") buyAirtime(language);
        else if (choice == "3") withdrawMoney(language);
        else if (choice == "4") payBills(language);
        else if (choice == "5") mobilePayment(language);
        else if (choice == "6") selfService(language);
        else if (choice == "7") financialServices(language);
        else if (choice == "8") changeLanguage(language);
        else if (choice == "9") specialOffers(language);
        else if (choice == "0") {
            cout << (language == "Swahili" ? "Asante kwa kutumia Mixx by Yas.\n" : "Thank you for using Mixx by Yas.\n");
            break;
        } else {
            cout << (language == "Swahili" ? "Chaguo sio sahihi, tafadhali jaribu tena.\n" : "Invalid choice, please try again.\n");
        }
    }
}

// UTUMAJI WA PESA
void sendMoney(string &language) {
    string phoneNumber, amount;
    while (true) {
        cout << (language == "Swahili" ? "Ingiza namba ya mpokeaji (* kurudi): " : "Enter recipient's phone number (* to go back): ");
        cin >> phoneNumber;

        if (phoneNumber == "*") return; // Go back
        if (phoneNumber.length() != 10) {
            cout << (language == "Swahili" ? "Namba si sahihi. Tafadhali jaribu tena.\n" : "Invalid number. Please try again.\n");
            continue;
        }
        break;
    }

    cout << (language == "Swahili" ? "Ingiza kiasi cha kutuma: " : "Enter amount to send: ");
    cin >> amount;

    if (confirmTransaction(language) && validatePIN(language)) {
        cout << (language == "Swahili" ? "Muamala umekamilika!\n" : "Transaction completed!\n");
    } else {
        cout << (language == "Swahili" ? "Muamala umekataliwa.\n" : "Transaction declined.\n");
    }
}

// KUNUNUA VOCHA
void buyAirtime(string &language) {
    string amount;
    cout << (language == "Swahili" ? "Ingiza kiasi cha vocha: " : "Enter airtime amount: ");
    cin >> amount;

    if (confirmTransaction(language) && validatePIN(language)) {
        cout << (language == "Swahili" ? "Ununuzi wa vocha umekamilika!\n" : "Airtime purchase completed!\n");
    } else {
        cout << (language == "Swahili" ? "Muamala umekataliwa.\n" : "Transaction declined.\n");
    }
}

// KUTOA PESA
void withdrawMoney(string &language) {
    string agentNumber;
    while (true) {
        cout << (language == "Swahili" ? "Ingiza namba ya wakala (6 tarakimu, * kurudi): " : "Enter agent number (6 digits, * to go back): ");
        cin >> agentNumber;

        if (agentNumber == "*") return; // Go back
        if (agentNumber.length() != 6) {
            cout << (language == "Swahili" ? "Namba si sahihi. Tafadhali jaribu tena.\n" : "Invalid number. Please try again.\n");
            continue;
        }
        break;
    }

    if (confirmTransaction(language) && validatePIN(language)) {
        cout << (language == "Swahili" ? "Muamala wa kutoa pesa umekamilika!\n" : "Cash withdrawal completed!\n");
    } else {
        cout << (language == "Swahili" ? "Muamala umekataliwa.\n" : "Transaction declined.\n");
    }
}

// UTHIBITISHO WA MUAMALA
bool confirmTransaction(string &language) {
    string confirm;
    cout << (language == "Swahili" ? "Thibitisha muamala (1. Ndio / 2. Hapana): " : "Confirm transaction (1. Yes / 2. No): ");
    cin >> confirm;
    return confirm == "1";
}

// KUINGIZA PIN
bool validatePIN(string &language) {
    string pin, confirmPin;
    while (true) {
        cout << (language == "Swahili" ? "Ingiza PIN yako (4 tarakimu): " : "Enter your PIN (4 digits): ");
        cin >> pin;

        if (pin.length() == 4) {
            cout << (language == "Swahili" ? "Thibitisha PIN: " : "Confirm PIN: ");
            cin >> confirmPin;
            if (pin == confirmPin) return true;
        }
        cout << (language == "Swahili" ? "PIN si sahihi. Tafadhali jaribu tena.\n" : "Invalid PIN. Please try again.\n");
    }
}

// KUBADILI LUGHA
void changeLanguage(string &language) {
    string choice;
    cout << "Select Language\n1. Swahili\n2. English\n";
    cout << "Choose: ";
    cin >> choice;

    if (choice == "1") language = "Swahili";
    else if (choice == "2") language = "English";
    else cout << "Invalid choice! Keeping current language.\n";
}

// Placeholder functions for other options
void payBills(string &language) {}
void mobilePayment(string &language) {}
void selfService(string &language) {}
void financialServices(string &language) {}
void specialOffers(string &language) {}
