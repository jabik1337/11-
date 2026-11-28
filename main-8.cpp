#include <iostream>
#include <list>
#include <string>

using namespace std;

struct Laptop {
    string brand;
    int ram;
    double diagonal;
    double price;
};

void printLaptops(const list<Laptop>& laptops) {
    if (laptops.empty()) {
        cout << "  (список порожній)" << endl;
        return;
    }
    for (const auto& item : laptops) {
        cout << "  Бренд: " << item.brand
             << " | RAM: " << item.ram << " ГБ"
             << " | Діагональ: " << item.diagonal << "\""
             << " | Ціна: " << item.price << " грн" << endl;
    }
}

int main() {
    list<Laptop> laptops = {
        {"ASUS", 16, 15.6, 42000},
        {"Lenovo", 8, 14.0, 28500},
        {"HP", 32, 16.0, 64000},
        {"Acer", 16, 15.6, 48000},
        {"Dell", 8, 15.6, 33000}
    };

    cout << "Початковий список ноутбуків:" << endl;
    printLaptops(laptops);

    laptops.push_front({"MSI", 16, 17.3, 52000});
    cout << "\nПісля додавання на початок (push_front):" << endl;
    printLaptops(laptops);

    laptops.push_back({"Apple", 16, 13.6, 44500});
    cout << "\nПісля додавання у кінець (push_back):" << endl;
    printLaptops(laptops);

    cout << "\nНоутбуки з RAM >= 16 ГБ:" << endl;
    for (const auto& item : laptops) {
        if (item.ram >= 16) {
            cout << "  Бренд: " << item.brand
                 << " | RAM: " << item.ram << " ГБ"
                 << " | Діагональ: " << item.diagonal << "\""
                 << " | Ціна: " << item.price << " грн" << endl;
        }
    }

    laptops.remove_if([](const Laptop& item) {
        return item.price > 45000;
    });
    cout << "\nПісля видалення ноутбуків дорожчих за 45 000 грн:" << endl;
    printLaptops(laptops);

    laptops.sort([](const Laptop& a, const Laptop& b) {
        return a.price < b.price;
    });
    cout << "\nПісля сортування за ціною за зростанням:" << endl;
    printLaptops(laptops);

    return 0;
}