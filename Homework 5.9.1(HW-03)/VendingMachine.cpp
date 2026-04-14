#include "VendingMachine.h"
#include <iostream>

using namespace std;

VendingMachine::VendingMachine(int slotCount) : slotCount(slotCount) {
    slots.reserve(slotCount);
    for (int i = 0; i < slotCount; i++) {
        slots.push_back(nullptr);
    }
}

VendingMachine::~VendingMachine() {
    slots.clear();
}

SnackSlot* VendingMachine::getSlot(int index) const {
    if (index >= 0 && index < slots.size()) {
        return slots[index];
    }
    return nullptr;
}

SnackSlot* VendingMachine::getSlotPublic(int index) const {
    return getSlot(index);
}

bool VendingMachine::addSlot(SnackSlot* slot) {
    for (int i = 0; i < slotCount; i++) {
        if (slots[i] == nullptr) {
            slots[i] = slot;
            return true;
        }
    }
    cout << "No free slots in the machine!" << endl;
    return false;
}

bool VendingMachine::addSlot(SnackSlot* slot, int position) {
    if (position >= 0 && position < slotCount && slots[position] == nullptr) {
        slots[position] = slot;
        return true;
    }
    return false;
}

SnackSlot* VendingMachine::removeSlot(int position) {
    if (position >= 0 && position < slotCount) {
        SnackSlot* removed = slots[position];
        slots[position] = nullptr;
        return removed;
    }
    return nullptr;
}

int VendingMachine::getEmptySlotsCount() const {
    int emptySlots = 0;
    for (const auto& slot : slots) {
        if (slot == nullptr || slot->isEmpty()) {
            emptySlots++;
        }
    }
    return emptySlots;
}

int VendingMachine::getTotalEmptySnacksCount() const {
    int totalEmpty = 0;
    for (const auto& slot : slots) {
        if (slot != nullptr) {
            totalEmpty += slot->getEmptyCount();
        }
    }
    return totalEmpty;
}

Snack* VendingMachine::dispenseSnack(int slotIndex, int snackIndex) {
    SnackSlot* slot = getSlot(slotIndex);
    if (slot != nullptr) {
        return slot->removeSnack(snackIndex);
    }
    return nullptr;
}

void VendingMachine::display() const {
    cout << "\n=== VENDING MACHINE ===" << endl;
    cout << "Total slots: " << slotCount << endl;
    cout << "Empty slots: " << getEmptySlotsCount() << endl;
    cout << "Free spaces for snacks: " << getTotalEmptySnacksCount() << endl;
    cout << "\nContents:" << endl;

    for (int i = 0; i < slotCount; i++) {
        cout << "\nSlot " << i + 1 << ": ";
        if (slots[i] == nullptr) {
            cout << "Empty slot" << endl;
        }
        else {
            cout << endl;
            slots[i]->display();
        }
    }
    cout << "===========================" << endl;
}