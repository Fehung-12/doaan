
#include <iostream>
#include <iomanip>

using namespace std;

// Hien thi mang
void hienThiMang(int a[], int n) {
    for (int i = 0; i < n; i++) {
        cout << a[i] << "\t";
    }
    cout << endl;
}

// Thuat toan Insertion Sort
void insertionSort(int a[], int n) {

    cout << "\nCho day ban dau:\n";
    hienThiMang(a, n);

    cout << "\nQua trinh sap xep:\n";

    for (int i = 1; i < n; i++) {

        int key = a[i];
        int j = i - 1;

        // Dich chuyen cac phan tu lon hon key sang phai
        while (j >= 0 && a[j] > key) {
            a[j + 1] = a[j];
            j--;
        }

        // Chen key vao vi tri thich hop
        a[j + 1] = key;

        // Hien thi tung buoc
        cout << "i = " << i << ".\t";
        hienThiMang(a, n);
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

    // Hien thi so thap phan toi da 2 chu so
    cout << fixed << setprecision(2);

    insertionSort(a, n);

    return 0;
}
