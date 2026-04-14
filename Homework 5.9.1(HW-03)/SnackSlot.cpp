#include "SnackSlot.h"
#include <iostream>

using namespace std;

SnackSlot::SnackSlot(int capacity) : capacity(capacity) {
    snacks.reserve(capacity);
}

bool SnackSlot::addSnack(Snack* snack) {
    if (snacks.size() < capacity) {
        snacks.push_back(snack);
        return true;
    }
    cout << "The slot is full! You cannot add " << snack->getName() << endl;
    return false;
}

int SnackSlot::addSnack(Snack* snacksArray[], int count) {
    int added = 0;
    for (int i = 0; i < count && snacks.size() < capacity; i++) {
        if (addSnack(snacksArray[i])) {
            added++;
        }
    }
    return added;
}

Snack* SnackSlot::removeSnack(int index) {
    if (index >= 0 && index < snacks.size()) {
        Snack* removed = snacks[index];
        snacks.erase(snacks.begin() + index);
        return removed;
    }
    return nullptr;
}

Snack* SnackSlot::getSnack(int index) const {
    if (index >= 0 && index < snacks.size()) {
        return snacks[index];
    }
    return nullptr;
}

int SnackSlot::getOccupiedCount() const {
    return snacks.size();
}

int SnackSlot::getEmptyCount() const {
    return capacity - snacks.size();
}

bool SnackSlot::isEmpty() const {
    return snacks.empty();
}

bool SnackSlot::isFull() const {
    return snacks.size() >= capacity;
}

void SnackSlot::display() const {
    cout << "Slot: " << getOccupiedCount() << "/" << capacity << " snacks" << endl;
    for (size_t i = 0; i < snacks.size(); i++) {
        cout << "  " << i + 1 << ". " << *snacks[i] << endl;
    }
}