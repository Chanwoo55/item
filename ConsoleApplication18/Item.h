#pragma once
#include <iostream>
#include <string>
using namespace std;
class Item {
private:
    string name;
    int quantity;
    bool purchased;
public:
    Item(const string& itemName, int itemQuantity);
    void display(int index) const;
    void markAsPurchased();
    string getName() const;
    int getQuantity() const;
    bool isPurchased() const;
};