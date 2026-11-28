#include <iostream>
#include <list>

using namespace std;

void printList(const list<int>& lst) {
    for (int x : lst) {
        cout << x << " ";
    }
    cout << endl;
}

int main() {
    int n;
    cout << "Введіть кількість елементів списку N: ";
    cin >> n;

    if (n <= 0) {
        cout << "Кількість елементів N має бути додатним числом." << endl;
        return 0;
    }

    list<int> lst;
    cout << "Введіть " << n << " цілих чисел:" << endl;
    for (int i = 0; i < n; i++) {
        int val;
        cin >> val;
        lst.push_back(val);
    }

    cout << "Початковий список: ";
    printList(lst);

    for (auto it = lst.begin(); it != lst.end(); ++it) {
        if (*it > 4) {
            cout << "Вилучено перший елемент > 4: " << *it << endl;
            lst.erase(it);
            break;
        }
    }

    cout << "Список після вилучення першого елемента > 4: ";
    printList(lst);

    for (auto it = lst.begin(); it != lst.end(); ++it) {
        if (*it == 15) {
            it = lst.insert(it, 10);
            ++it;
        }
    }

    cout << "Кінцевий список (після вставки 10 перед кожним 15): ";
    printList(lst);

    return 0;
}4