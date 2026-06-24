#include <bits/stdc++.h>
using namespace std;

int main() {
    // int arr[5] = {5, 9, 6, 1, 3};
    // cout << arr[0] << endl;
    // for (int i=0; i<5; i++)
    // cout << arr[i] << endl;

    int arr[5];
    cout << "Enter the elements: ";
    for (int i=0; i<5; i++) {
        cin >> arr[i];
    }

    cout << "Your array is: ";
    for (int i=0; i<5; i++) {
        cout << arr[i] << endl;
    }
}