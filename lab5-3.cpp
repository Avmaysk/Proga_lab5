//3. Перегрузите countLetters : int countLetters(int first, int second) и int countLetters(int first, int second, int third), возвращающие количество писем за два или три дня.//

#include <iostream>

using namespace std;

int countLetters(int first, int second) {
    return first + second;
}

int countLetters(int first, int second, int third) {
    return first + second + third;
}

int main() {
    setlocale(LC_ALL, "Russian");

    cout << "Писем за два дня: " << countLetters(12, 18) << endl;
    cout << "Писем за три дня: " << countLetters(12, 18, 25) << endl;

    return 0;
}
