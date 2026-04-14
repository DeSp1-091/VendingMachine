#pragma once

#include <string>
#include <iostream>

class Snack {
private:
    std::string name;
    double price;
    int calories;

public:
    Snack(std::string name);
    Snack(std::string name, double price);
    Snack(std::string name, double price, int calories);

    std::string getName() const;
    double getPrice() const;
    int getCalories() const;

    void setPrice(double newPrice);
    void setCalories(int newCalories);

    friend std::ostream& operator<<(std::ostream& os, const Snack& snack);
};