#include "Item.h"
Item::Item(const string& itemName, int itemQuantity)
    : name(itemName), quantity(itemQuantity), purchased(false) {
}
void Item::display(int index) const {
    cout << index << ". ";
    if (purchased) {
        cout << "куплен ";
    }
    else {
        cout << " ";
    }
    cout << name << " - " << quantity << " шт" << endl;
}
void Item::markAsPurchased() {
    purchased = true;
}
string Item::getName() const {
    return name;
}
int Item::getQuantity() const {
    return quantity;
}
bool Item::isPurchased() const {
    return purchased;
}