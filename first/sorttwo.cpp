#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    system("chcp 1251>null");

    int clientSize, n;
    cout << "Введіть розмір покупця: ";
    cin >> clientSize;
    cout << "Введіть кількість пар взуття: ";
    cin >> n;

    int sizes[100];
    cout << "Введіть розміри взуття: ";
    for (int i = 0; i < n; i++) {
        cin >> sizes[i];
    }

    sort(sizes, sizes + n);
    int count = 0;
    int currentSize = clientSize;

    for (int i = 0; i < n; i++) {
        if (sizes[i] >= currentSize + 3) {
            count++;
            currentSize = sizes[i];
        }
    }
    cout << "Максимальна кількість пар: " << count;

    return 0;
}