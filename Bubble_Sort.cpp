
#include <iostream>

using namespace std;

// Hien thi mang
void hienThiMang(int a[], int n) {
    for (int i = 0; i < n; i++) {
        cout << a[i] << "\t";
    }
    cout << endl;
}

// Thuat toan Bubble Sort
void bubbleSort(int a[], int n) {

    cout << "\nKhoi tao:\n";
    hienThiMang(a, n);

    int lan = 0;

    for (int i = 0; i < n - 1; i++) {

        bool swapped = false;

        // So sanh cac cap phan tu lien ke
        for (int j = 0; j < n - i - 1; j++) {

            if (a[j] > a[j + 1]) {

                // Hoan doi hai phan tu
                int temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;

                swapped = true;
            }
        }

        lan++;

        // Hien thi sau moi lan duyet
        cout << "\nLan " << lan << ":\n";
        hienThiMang(a, n);

        // Neu khong co hoan doi thi mang da sap xep
        if (!swapped) {
            break;
        }
    }

    cout << "\nKet qua:\n";
    hienThiMang(a, n);
}

int main() {

    int n;
    int a[100];

    cout << "Nhap so phan tu: ";
    cin >> n;

    if (n <= 0 || n > 100) {
        cout << "So phan tu khong hop le!";
        return 0;
    }

    cout << "Nhap cac phan tu:\n";

    for (int i = 0; i < n; i++) {
        cout << "a[" << i << "] = ";
        cin >> a[i];
    }

    bubbleSort(a, n);

    return 0;
}
