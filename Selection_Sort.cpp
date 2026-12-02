
#include <iostream>

using namespace std;

// Hien thi mang
void hienThiMang(int a[], int n) {
    for (int i = 0; i < n; i++) {
        cout << a[i] << "\t";
    }
    cout << endl;
}

// Thuat toan Selection Sort
void selectionSort(int a[], int n) {

    cout << "\nCho mang ban dau:\n";
    hienThiMang(a, n);

    cout << "\nQua trinh sap xep:\n";

    for (int i = 0; i < n - 1; i++) {

        // Gia su phan tu dau tien la nho nhat
        int min = i;

        // Tim phan tu nho nhat trong doan chua sap xep
        for (int j = i + 1; j < n; j++) {
            if (a[j] < a[min]) {
                min = j;
            }
        }

        // Hoan doi phan tu nho nhat voi a[i]
        int temp = a[i];
        a[i] = a[min];
        a[min] = temp;

        // Hien thi tung buoc
        cout << "i = " << i + 1 << ".\t";

        // Tao khoang trong cho cac phan tu da sap xep
        for (int k = 0; k <= i; k++) {
            cout << "\t";
        }

        // Hien thi phan mang chua sap xep
        for (int k = i; k < n; k++) {
            cout << a[k] << "\t";
        }

        cout << endl;
    }

    // Hien thi ket qua cuoi cung
    cout << "\nKet qua:\t";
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

    // Nhap mang
    cout << "Nhap cac phan tu:\n";

    for (int i = 0; i < n; i++) {
        cout << "a[" << i << "] = ";
        cin >> a[i];
    }

    // Goi ham Selection Sort
    selectionSort(a, n);

    return 0;
}
