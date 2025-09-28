#include <iostream>
#include <string>
using namespace std;

struct Tugas {
    string nama;
    int deadline;
};

int main() {
    int n;
    cout << "Masukkan jumlah tugas: ";
    cin >> n;
    Tugas tugas[100];

    for (int i = 0; i < n; i++) {
        cout << "\nNama tugas ke-" << i+1 << ": ";
        cin >> tugas[i].nama;
        cout << "Deadline (hari lagi): ";
        cin >> tugas[i].deadline;
    }

    for (int i = 0; i < n-1; i++) {
        for (int j = 0; j < n-i-1; j++) {
            if (tugas[j].deadline > tugas[j+1].deadline) {
                Tugas temp = tugas[j];
                tugas[j] = tugas[j+1];
                tugas[j+1] = temp;
            }
        }
    }

    cout << "\nDaftar tugas setelah diurutkan berdasarkan deadline:\n";
    for (int i = 0; i < n; i++) {
        cout << i+1 << ". " << tugas[i].nama 
             << " - deadline " << tugas[i].deadline << " hari lagi\n";
    }

    return 0;
}
