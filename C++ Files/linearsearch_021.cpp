//Muhammad Abdul Rehman Khan 
//B241100206021

#include <iostream>
using namespace std;

int main() {

    int input[] = {6, 24, 9, 7, 4, 18};
    int n = 6;
    int tosearch = 7;

    int flag = 0;   

    for (int i = 0; i < n; i++) {
        if (input[i] == tosearch) {
            flag = 1;
            break;
        }
    }

    if (flag == 1) {
        cout << "MATCHED";
    } else {
        cout << "NOT MATCHED";
    }
    
    return 0;
}


