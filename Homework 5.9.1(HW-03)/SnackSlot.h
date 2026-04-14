#pragma once

#include <vector>
#include "Snack.h"

class SnackSlot {
private:
    int capacity;
    std::vector<Snack*> snacks;

public:
    SnackSlot(int capacity);

    bool addSnack(Snack* snack);
    int addSnack(Snack* snacksArray[], int count);
    Snack* removeSnack(int index);
    Snack* getSnack(int index) const; 

    int getOccupiedCount() const;
    int getEmptyCount() const;
    bool isEmpty() const;
    bool isFull() const;

    void display() const;
};