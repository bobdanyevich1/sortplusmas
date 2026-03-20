#include <iostream>
using namespace std;

int main() {
    system("chcp 1251>null"); 

    const int ROWS = 3;
    const int COLS = 4;
    int arr[ROWS][COLS];

    cout << "Введіть " << ROWS * COLS << " елементів масиву:\n";
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            cin >> arr[i][j];
        }
    }

    int colSum[COLS] = { 0 };
    int totalSum = 0;

    cout << "\nСумування елементів:\n";

    for (int i = 0; i < ROWS; i++) {
        int rowSum = 0;
        for (int j = 0; j < COLS; j++) {
            cout << arr[i][j] << " ";
            rowSum += arr[i][j];
            colSum[j] += arr[i][j];
        }
        totalSum += rowSum;
        cout << "| " << rowSum << endl;
    }
    for (int j = 0; j < COLS; j++) cout << "__";
    cout << "____\n";
    for (int j = 0; j < COLS; j++) cout << colSum[j] << " ";
    cout << "| " << totalSum << endl;

    return 0;
}