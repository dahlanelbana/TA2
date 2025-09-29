#include <iostream>
#include <string>
using namespace std;

struct Pelanggan {
    string nama;
    int ukuranSepatu;
};

void insertionSort(Pelanggan arr[], int n) {
    for (int i = 1; i < n; i++) {
        Pelanggan key = arr[i];
        int j = i - 1;

        while (j >= 0 && arr[j].ukuranSepatu > key.ukuranSepatu) {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key; 
    }
}

int main() {
    int n;
    cout << "Masukkan jumlah pelanggan: ";
    cin >> n;

    Pelanggan data[n];
    for (int i = 0; i < n; i++) {
        cout << "Nama pelanggan ke-" << i + 1 << ": ";
        cin >> data[i].nama;
        cout << "Ukuran sepatu: ";
        cin >> data[i].ukuranSepatu;
    }

    insertionSort(data, n);

    cout << "\nData pelanggan setelah diurutkan berdasarkan ukuran sepatu:\n";
    for (int i = 0; i < n; i++) {
        cout << data[i].nama << " - Ukuran " << data[i].ukuranSepatu << endl;
    }

    return 0;
}
