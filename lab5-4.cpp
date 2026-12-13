// Задание 4. Напишите void showOffice(int index, int window = 1), 
// выводящую индекс отделения и номер окна.
#include <iostream>

using namespace std;

void showOffice(int index, int window = 1) {
    cout << "Индекс отделения: " << index << ", номер окна: " << window << endl;
}

int main() {
    setlocale(LC_ALL, "Russian");

    showOffice(101000);
    showOffice(101000, 5);

    return 0;
}
