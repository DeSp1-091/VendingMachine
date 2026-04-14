#include <iostream>
#include <string>
#include "Snack.h"
#include "SnackSlot.h"
#include "VendingMachine.h"

using namespace std;

void showMenu() {
    cout << "\n========== MENU ==========" << endl;
    cout << "1. Show vending machine status" << endl;
    cout << "2. Buy a snack" << endl;
    cout << "3. Show snack prices" << endl;
    cout << "q. Exit" << endl;
    cout << "==========================" << endl;
    cout << "Your choice: ";
}

void showSnackPrices(VendingMachine* machine, int slotCount) {
    cout << "\n===== SNACK PRICES =====" << endl;
    bool hasSnacks = false;

    for (int i = 0; i < slotCount; i++) {
        cout << "Slot " << i + 1 << ": Various snacks available" << endl;
        hasSnacks = true;
    }

    if (!hasSnacks) {
        cout << "No snacks available!" << endl;
    }
    cout << "========================" << endl;
}

int main() {
    Snack* bounty = new Snack("Bounty", 50, 250);
    Snack* snickers = new Snack("Snickers", 45, 280);
    Snack* mars = new Snack("Mars", 55, 300);
    Snack* twix = new Snack("Twix", 48, 260);
    Snack* oreo = new Snack("Oreo", 35, 180);
    Snack* kitkat = new Snack("KitKat", 40, 220);
    Snack* milkyway = new Snack("MilkyWay", 42, 230);

    SnackSlot* slot1 = new SnackSlot(10);
    slot1->addSnack(bounty);
    slot1->addSnack(snickers);
    slot1->addSnack(mars);
    slot1->addSnack(kitkat);

    SnackSlot* slot2 = new SnackSlot(5);
    slot2->addSnack(twix);
    slot2->addSnack(oreo);
    slot2->addSnack(milkyway);

    SnackSlot* slot3 = new SnackSlot(3);

    VendingMachine* machine = new VendingMachine(3);
    machine->addSlot(slot1);
    machine->addSlot(slot2);
    machine->addSlot(slot3);

    cout << "=== WELCOME TO VENDING MACHINE ===" << endl;
    cout << "Press 'q' at any time to exit" << endl;

    char choice;
    bool running = true;

    while (running) {
        showMenu();
        cin >> choice;

        switch (choice) {
        case '1':
            machine->display();
            break;

        case '2': {
            cout << "\n=== BUY A SNACK ===" << endl;
            machine->display();

            int slotNum, snackNum;
            cout << "\nEnter slot number (1-" << 3 << "): ";
            cin >> slotNum;

            if (cin.fail()) {
                cin.clear();
                cin.ignore(10000, '\n');
                cout << "Invalid input!" << endl;
                break;
            }

            if (slotNum == 'q') {
                break;
            }

            slotNum--; 

            if (slotNum < 0 || slotNum >= 3) {
                cout << "Invalid slot number!" << endl;
                break;
            }

            SnackSlot* selectedSlot = nullptr;
            switch (slotNum) {
            case 0: selectedSlot = slot1; break;
            case 1: selectedSlot = slot2; break;
            case 2: selectedSlot = slot3; break;
            }

            if (selectedSlot == nullptr || selectedSlot->isEmpty()) {
                cout << "This slot is empty!" << endl;
                break;
            }

            cout << "Available snacks in slot " << slotNum + 1 << ":" << endl;
            for (int i = 0; i < selectedSlot->getOccupiedCount(); i++) {
                Snack* s = selectedSlot->getSnack(i);
                if (s != nullptr) {
                    cout << "  " << i + 1 << ". " << *s << endl;
                }
            }

            cout << "\nEnter snack number: ";
            cin >> snackNum;

            if (cin.fail()) {
                cin.clear();
                cin.ignore(10000, '\n');
                cout << "Invalid input!" << endl;
                break;
            }

            snackNum--; 

            if (snackNum < 0 || snackNum >= selectedSlot->getOccupiedCount()) {
                cout << "Invalid snack number!" << endl;
                break;
            }

            Snack* purchased = machine->dispenseSnack(slotNum, snackNum);
            if (purchased != nullptr) {
                cout << "\nEnjoy your " << purchased->getName() << "!" << endl;
                cout << "Price: " << purchased->getPrice() << " rub." << endl;
                cout << "Calories: " << purchased->getCalories() << endl;
            }
            else {
                cout << "\nFailed to dispense snack!" << endl;
            }
            break;
        }

        case '3':
            cout << "\n=== SNACK PRICES ===" << endl;
            cout << "Bounty: 50 rub." << endl;
            cout << "Snickers: 45 rub." << endl;
            cout << "Mars: 55 rub." << endl;
            cout << "Twix: 48 rub." << endl;
            cout << "Oreo: 35 rub." << endl;
            cout << "KitKat: 40 rub." << endl;
            cout << "MilkyWay: 42 rub." << endl;
            cout << "==================" << endl;
            break;

        case 'q':
            cout << "\nThank you for using vending machine!" << endl;
            running = false;
            break;

        default:
            cout << "Invalid choice! Please try again." << endl;
            break;
        }
    }

    delete machine;
    delete slot1;
    delete slot2;
    delete slot3;
    delete bounty;
    delete snickers;
    delete mars;
    delete twix;
    delete oreo;
    delete kitkat;
    delete milkyway;

    return 0;
}