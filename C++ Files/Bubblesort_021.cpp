//Muhammad Abdul Rehman Khan 
//B241100206021
#include <iostream>
using namespace std;

int main() {
    int input[] = {5, 2, 9, 1, 5, 6};
    int n = 6;

    for (int i = 0; i < n - 1; i++) {

        for (int j = 0; j < n - i - 1; j++) {

            if (input[j] > input[j + 1]) {
                int temp = input[j];
                input[j] = input[j + 1];
                input[j + 1] = temp;
            }
        }
    }

    cout << "Sorted array: ";
    for (int i = 0; i < n; i++) {
        cout << input[i] << " ";
    }
    

    return 0;
}