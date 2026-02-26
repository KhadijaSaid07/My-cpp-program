#include <iostream>
#include <string>
using namespace std;
// Variables for user data
string pin = "1234"; // Default PIN
string language = "Swahili"; // Default language
// Function prototypes
void mainMenu();
void enterPIN();
void confirmTransaction();
void changeLanguage();
void exitSystem();
// Submenus
void tumaPesa();
void vochaNaVifurushi();
void kutoaPesa();
void lipaBili();
void lipaKwaSimu();
void jihudumie();
void hudumaZaKifedha();
void ofa();
int main() {
    string code;
    cout << "Ingiza USSD Code (*150*01#): ";
    cin >> code;
    if (code == "*150*01#") {
        changeLanguage(); // Select language first
    } else {
        cout << "Ndugu Mteja, namba hii haipo. Kupata huduma za Mixx by Yas, piga *150*01#\n";
    }
    return 0;
    }
// Function to display the main menu
void mainMenu() {
    int choice;
    do {
        cout << "\nMixx by Yas \n";
        cout << "1. Tuma Pesa\n";
        cout << "2. Vocha na Vifurushi\n";
        cout << "3. Kutoa Pesa\n";
        cout << "4. Lipa Bili\n";
        cout << "5. Lipa Kwa Simu\n";
        cout << "6. Jihudumie\n";
        cout << "7. Huduma za kifedha\n";
        cout << "8. Language\n";
        cout << "9. OFA\n";
        cout << "0. Exit\n";
        cout << "Chagua: ";
        cin >> choice;
        switch (choice) {
            case 1: tumaPesa(); 
            break;
            case 2: vochaNaVifurushi();
            break;
            case 3: kutoaPesa();
            break;
            case 4: lipaBili();
            break;
            case 5: lipaKwaSimu();
            break;
            case 6: jihudumie();
            break;
            case 7: hudumaZaKifedha();
            break;
            case 8: changeLanguage(); 
            break;
            case 9: ofa();
            break;
            case 0: exitSystem();
            break;
            default: cout << "Chaguo sio sahihi, tafadhali jaribu tena.\n";
    }
    } while (true);
    }
// Function for Tuma Pesa menu
void tumaPesa() {
    int choice;
    cout << "\n** Kutuma Kwenda **\n";
    cout << "1. Kwa namba ya simu\n";
    cout << "2. Tuma na ya Kutolea\n";
    cout << "3. Mitandao mingine\n";
    cout << "4. Tuma Nje ya Nchi\n";
    cout << "#. Menyu Kuu\n";
    cout << "Chagua: ";
    cin >> choice;
    if (choice == '#') {
        mainMenu();
    } else {
        enterPIN();
        confirmTransaction();
    }
    }
// Function to enter PIN before transactions
void enterPIN() {
    string userPIN;
    cout << "Ingiza PIN yako: ";
    cin >> userPIN;
    if (userPIN == pin) {
        cout << "PIN sahihi. Endelea...\n";
    } else {
        cout << "PIN sio sahihi. Tafadhali jaribu tena.\n";
        enterPIN();
    }
    }
// Function to confirm transactions
void confirmTransaction() {
    char confirm;
    cout << "Je, unathibitisha muamala huu? (Y/N): ";
    cin >> confirm;
    if (confirm == 'Y' || confirm == 'y') {
        cout << "Muamala umefanikiwa!\n";
    } else {
        cout << "Muamala haujafanikiwa.\n";
    }
    }
// Function for Vocha na Vifurushi menu
void vochaNaVifurushi() {
    int choice;
    cout << "\n** Yas Shop **\n";
    cout << "1. Nunua muda wa maongezi\n";
    cout << "2. Nunua Vifurushi vya Yas\n";
    cout << "3. Nunua Mitandao Mingine\n";
    cout << "#. Menyu Kuu\n";
    cout << "Chagua: ";
    cin >> choice;
    if (choice == '#') {
        mainMenu();
    } else {
        cout << "Huduma haipo kwa sasa.\n";
    }
    }
// Function for Kutoa Pesa
void kutoaPesa() {
    string agentNumber;
    cout << "\nIngiza namba ya wakala kwa USAHIHI: ";
    cin >> agentNumber;
    if (agentNumber.length() != 10) {
        cout << "Namba uliyoingiza sio sahihi. Tafadhali jaribu tena.\n";
        kutoaPesa();
    } else {
        enterPIN();
        confirmTransaction();
    }
    }
// Function for Lipa Bili
void lipaBili() {
    cout << "\n Malipo \n";
    cout << "Huduma zinapatikana hivi karibuni...\n";
    }
// Function for Lipa Kwa Simu
void lipaKwaSimu() {
    cout << "\nLipa Kwa Simu \n";
    cout << "Huduma zinapatikana hivi karibuni...\n";
   }
// Function for Jihudumie
void jihudumie() {
    cout << "\nJihudumie \n";
    cout << "Huduma zinapatikana hivi karibuni...\n";
   }
// Function for Huduma za Kifedha
void hudumaZaKifedha() {
    cout << "\nHuduma za Kifedha \n";
    cout << "Huduma zinapatikana hivi karibuni...\n";
   }
// Function for OFA
void ofa() {
    cout << "\nHuduma \n";
    cout << "Pata BONASI ukitoa Pesa kutoka benki kwenda Mixx by Yas.\n";
   }
// Function to change language
void changeLanguage() {
    int choice;
    cout << "\n Select Language \n";
    cout << "1. Swahili\n";
    cout << "2. English\n";
    cout << "Chagua: ";
    cin >> choice;
    if (choice == 1) {
        language = "Swahili";
        cout << "Lugha yako sasa ni Kiswahili.\n";
    } else if (choice == 2) {
        language = "English";
        cout << "Your language is now English.\n";
    } else {
        cout << "Invalid choice. Try again.\n";
        changeLanguage();
    }
    mainMenu();
    }
// Function to exit system
void exitSystem() {
    cout << "Asante kwa kutumia Mixx by Yas. Karibu tena!\n";
    exit(0);
   }
