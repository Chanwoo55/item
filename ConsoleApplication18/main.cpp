#include "Item.h"
#include <vector>
#include <limits>
using namespace std;
vector<Item> shoppingList;
void showMenu() {
    cout << "1. добавить товар" << endl;
    cout << "2. показать весь список" << endl;
    cout << "3. отметить товар как купленный" << endl;
    cout << "4. удалить товар" << endl;
    cout << "5. выход" << endl;
    cout << "выберите пункт: ";
}
void addItem() {
    string name;
    int quantity;
    cout << "введите название товара: ";
    cin.ignore();
    getline(cin, name);
    cout << "введите количество: ";
    while (!(cin >> quantity) || quantity <= 0) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "неверный ввод введите положительное число: ";
    }
    shoppingList.push_back(Item(name, quantity));
    cout << "товар добавлен" << endl;
}
void printList() {
    cout << "\nсписок покупок" << endl;
    if (shoppingList.empty()) {
        cout << "список пуст" << endl;
        return;
    }
    for (size_t i = 0; i < shoppingList.size(); i++) {
        shoppingList[i].display(i + 1);
    }
}
void markAsPurchased() {
    if (shoppingList.empty()) {
        cout << "список пуст" << endl;
        return;
    }
    printList();
    int itemNumber;
    cout << "введите номер товара для отметки как купленного: ";

    if (!(cin >> itemNumber) || itemNumber < 1 || itemNumber > shoppingList.size()) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "неверный номер товара" << endl;
        return;
    }
    shoppingList[itemNumber - 1].markAsPurchased();
    cout << "товар отмечен как купленный" << endl;
}
void deleteItem() {
    if (shoppingList.empty()) {
        cout << "список пуст" << endl;
        return;
    }
    printList();
    int itemNumber;
    cout << "введите номер товара для удаления: ";

    if (!(cin >> itemNumber) || itemNumber < 1 || itemNumber > shoppingList.size()) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "неверный номер товара" << endl;
        return;
    }
    shoppingList.erase(shoppingList.begin() + (itemNumber - 1));
    cout << "товар удален" << endl;
}
void runApp() {
    bool running = true;
    while (running) {
        showMenu();
        int choice;
        if (!(cin >> choice)) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "неверный ввод" << endl;
            continue;
        }
        switch (choice) {
        case 1:
            addItem();
            break;
        case 2:
            printList();
            break;
        case 3:
            markAsPurchased();
            break;
        case 4:
            deleteItem();
            break;
        case 5:
            running = false;
            cout << "выход из программы" << endl;
            break;
        default:
            cout << "неверный выбор" << endl;
            break;
        }
    }
}
int main() {
    setlocale(LC_ALL, "Ru");
    runApp();
    return 0;
}