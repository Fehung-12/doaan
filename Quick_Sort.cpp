
#include <iostream>
#include <iomanip>
using namespace std;

int lan = 0;

void hienThiBang(int a[], int n,
                 int i, int j, int key) {

    cout << left
         << setw(10) << ++lan
         << setw(10) << i
         << setw(10) << j
         << setw(10) << key;

    for (int k = 0; k < n; k++) {
        cout << a[k] << " ";
    }

    cout << endl;
}

int partition(int a[], int low, int high, int n) {

    int key = a[high];
    int i = low - 1;

    for (int j = low; j < high; j++) {

        if (a[j] <= key) {
            i++;

            int temp = a[i];
            a[i] = a[j];
            a[j] = temp;
        }
    }

    int temp = a[i + 1];
    a[i + 1] = a[high];
    a[high] = temp;

    hienThiBang(a, n, i + 1, high, key);

    return i + 1;
}

void quickSort(int a[], int low, int high, int n) {

    if (low < high) {

        int pi = partition(a, low, high, n);

        quickSort(a, low, pi - 1, n);
        quickSort(a, pi + 1, high, n);
    }
}

int main() {

    int a[] = {9, 23, 56, 0, 1, 8, 4, 88};
    int n = sizeof(a) / sizeof(a[0]);

    cout << "Day ban dau: ";
    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }

    cout << "\n\n";
    cout << left
         << setw(10) << "Lan"
         << setw(10) << "i"
         << setw(10) << "j"
         << setw(10) << "Key"
         << "Day\n";

    quickSort(a, 0, n - 1, n);

    cout << "\nKet qua: ";
    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }

    return 0;
}
