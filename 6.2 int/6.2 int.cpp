#include <iostream>
#include <iomanip>
using namespace std;

void fillArray(int a[], int n) {
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
}

void printArray(const int a[], int n) {
    for (int i = 0; i < n; i++) {
        cout << setw(5) << a[i];
    }
    cout << endl;
}

int findMaxEvenIndexIter(const int a[], int n) {
    int maxIndex = -1;
    for (int i = 0; i < n; i++) {
        if (a[i] % 2 == 0) {
            if (maxIndex == -1 || a[i] > a[maxIndex]) {
                maxIndex = i;
            }
        }
    }
    return maxIndex;
}

int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;

    int* a = new int[n];

    cout << "Enter array elements:\n";
    fillArray(a, n);

    cout << "Array: ";
    printArray(a, n);

    int index = findMaxEvenIndexIter(a, n);

    if (index == -1)
        cout << "No even elements found\n";
    else
        cout << "Index of largest even element = " << index << endl;

    delete[] a;
    return 0;
}
