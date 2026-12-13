// Задание 2. Напишите void sendPackage(int& inStock), уменьшающую число посылок на 1, если они остались.
#include <iostream>

using namespace std;

void sendPackage(int& inStock) {
    if (inStock > 0) {
        inStock--;
    }
}

int main() {
    setlocale(LC_ALL, "Russian");

    int inStock = 2;

    sendPackage(inStock);
    cout << "Осталось посылок после 1-й отправки: " << inStock << endl;

    sendPackage(inStock);
    sendPackage(inStock);
    cout << "Осталось посылок после повторных попыток: " << inStock << endl;

    return 0;
}
