#include <iostream>
using namespace std;

int main() {

    int* numbers = new int[5];

    for (int i = 0; i < 5; i++) {
        numbers[i] = i + 1;
    }

    for (int i = 0; i < 5; i++) {
        cout << numbers[i] << endl;
    }

    delete[] numbers;

    cout << "Memory freed manually." << endl;

    return 0;
}