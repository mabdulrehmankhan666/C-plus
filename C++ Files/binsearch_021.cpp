//Muhammad Abdul Rehman Khan 
//B241100206021

#include <iostream>
using namespace std;

int main() {
    int input[] = {4, 5, 9, 12, 15, 21}; 
    int n = 6;
    int tosearch = 21;

    int start = 0;
    int end = n - 1;   
    int flag = 0;     

    while (start <= end) {
        int mid = (start + end) / 2;

        if (input[mid] == tosearch) {
            flag = 1;
            break;
        }
        else if (tosearch > input[mid]) {
            start = mid + 1;
        }
        else {
            end = mid - 1;
        }
    }

    if (flag == 1) {
        cout << "MATCHED";
    } else {
        cout << "NOT MATCHED";
    }

    return 0;
}
