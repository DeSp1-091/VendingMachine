#pragma once

#include <vector>
#include "SnackSlot.h"

class VendingMachine {
private:
    int slotCount;
    std::vector<SnackSlot*> slots;

    SnackSlot* getSlot(int index) const;

public:
    VendingMachine(int slotCount);
    ~VendingMachine();

    bool addSlot(SnackSlot* slot);
    bool addSlot(SnackSlot* slot, int position);
    SnackSlot* removeSlot(int position);

    int getEmptySlotsCount() const;
    int getTotalEmptySnacksCount() const;

    Snack* dispenseSnack(int slotIndex, int snackIndex);

    SnackSlot* getSlotPublic(int index) const;

    void display() const;
};