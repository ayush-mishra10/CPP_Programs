
#include<iostream>
using namespace std;

int main() {
    int n, key, mid, i;

    cout << "Enter the number of elements: ";
    cin >> n;

    int A[n];

    int l = 0, h = n - 1, index = -1;

    cout << "Enter the elements of the sorted array:" << endl;

    for (i = 0; i < n; i++) {
        cin >> A[i];
    }

    cout << "Enter the key: ";
    cin >> key;

    while (l <= h) {
        mid = l + (h - l) / 2;

        if (key == A[mid]) {
            index = mid;
            break;
        }
        else if (key < A[mid]) {
            h = mid - 1;
        }
        else {
            l = mid + 1;
        }
    }

    if (index != -1) {
        cout << "Found at index: " << index;
    }
    else {
        cout << "Element not found";
    }

    return 0;
}
