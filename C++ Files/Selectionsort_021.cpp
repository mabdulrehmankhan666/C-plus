//Muhammad Abdul Rehman Khan 
//B241100206021


#include <iostream>
using namespace std;

int main() {
    int a[] = {6, 0, 5, 1, 4, 3, 9, 7, 6, 4, 8};
    int n = 11;

    for (int b = 0; b < n; b++) {
        int s = a[b];
        int ps = b;

        for (int i = b; i < n; i++) {
            if (a[i] < s) {
                s = a[i];
                ps = i;
            }
        }

        int temp = a[b];
        a[b] = a[ps];
        a[ps] = temp;
    }

    cout << "Sorted array: ";
    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }

    return 0;
}