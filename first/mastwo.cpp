#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    system("chcp 1251>null"); 

    const int R1 = 5, C1 = 10; 
    const int R2 = 5, C2 = 5;  

    int arr[R1][C1];   
    int sumArr[R2][C2]; 

    srand(time(0)); 

    cout << "Перший масив :\n";
    for (int r = 0; r < R1; r++) {
        for (int c = 0; c < C1; c++) {
            arr[r][c] = rand() % 50; 
            cout << arr[r][c] << "\t";
        }
        cout << endl;
    }

    cout << "\nДругий масив :\n";
    for (int r = 0; r < R2; r++) {
        for (int c = 0; c < C2; c++) {
            int idx = c * 2;  
            sumArr[r][c] = arr[r][idx] + arr[r][idx + 1];
            cout << sumArr[r][c] << "\t";
        }
        cout << endl;
    }

    return 0;
}