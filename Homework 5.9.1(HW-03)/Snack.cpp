#include "Snack.h"

using namespace std;

Snack::Snack(string name) : name(name), price(0.0), calories(0) {}

Snack::Snack(string name, double price) : name(name), price(price), calories(0) {}

Snack::Snack(string name, double price, int calories) : name(name), price(price), calories(calories) {}

string Snack::getName() const {
    return name;
}

double Snack::getPrice() const {
    return price;
}

int Snack::getCalories() const {
    return calories;
}

void Snack::setPrice(double newPrice) {
    price = newPrice;
}

void Snack::setCalories(int newCalories) {
    calories = newCalories;
}

ostream& operator<<(ostream& os, const Snack& snack) {
    os << snack.name << " (Price: " << snack.price << " rub., Calories: " << snack.calories << ")";
    return os;
}