#include <iostream>
using namespace std;
int main() {
    float nums[5];
    cout << "Ingrese cinco valores numericos:\n";
    for (int i = 0; i < 5; i++) {
        cin >> nums[i];
    }
    for (int i = 0; i < 5; i++) {
        for (int j = i + 1; j < 5; j++) {
            if (nums[j] > nums[i]) {
                float temp = nums[i];
                nums[i] = nums[j];
                nums[j] = temp;
            }
        }
    }
    cout << "Valores ordenados de mayor a menor:\n";
    for (int i = 0; i < 5; i++) {
        cout << nums[i] << " ";
    }
    cout << endl;
    return 0;
}