#include <iostream>
#include <fstream>
#include <vector>
#include <string>

using namespace std;

struct Tugas {
    string isi;
    bool selesai;
};

// Load data dari file
vector<Tugas> loadTugas() {
    vector<Tugas> daftar;
    ifstream file("todo.txt");
    string line;
    while (getline(file, line)) {
        if (!line.empty()) {
            bool status = (line[0] == '1'); // 1 = selesai, 0 = belum
            string isi = line.substr(2);
            daftar.push_back({isi, status});
        }
    }
    return daftar;
}

// Simpan data ke file
void simpanTugas(const vector<Tugas>& daftar) {
    ofstream file("todo.txt", ios::trunc);
    for (auto& t : daftar) {
        file << (t.selesai ? "1 " : "0 ") << t.isi << endl;
    }
}

// Tampilkan daftar tugas
void lihatTugas(const vector<Tugas>& daftar) {
    cout << "=== Daftar Tugas ===\n";
    if (daftar.empty()) {
        cout << "Belum ada tugas.\n";
        return;
    }
    for (size_t i = 0; i < daftar.size(); i++) {
        cout << i+1 << ". " << daftar[i].isi 
             << " [" << (daftar[i].selesai ? " selesai" : " belum selesai") << "]\n";
    }
}

// Tambah tugas
void tambahTugas(vector<Tugas>& daftar) {
    string isi;
    cout << "Masukkan tugas baru: ";
    getline(cin, isi);
    daftar.push_back({isi, false});
    simpanTugas(daftar);
    cout << "Tugas berhasil ditambahkan!\n";
}

// Tandai selesai
void tandaiSelesai(vector<Tugas>& daftar) {
    int nomor;
    lihatTugas(daftar);
    cout << "Masukkan nomor tugas yang selesai: ";
    cin >> nomor; cin.ignore();
    if (nomor > 0 && nomor <= (int)daftar.size()) {
        daftar[nomor-1].selesai = true;
        simpanTugas(daftar);
        cout << "Tugas ditandai selesai!\n";
    } else {
        cout << "Nomor tidak valid.\n";
    }
}

// Edit tugas
void editTugas(vector<Tugas>& daftar) {
    int nomor;
    lihatTugas(daftar);
    cout << "Masukkan nomor tugas yang ingin diedit: ";
    cin >> nomor; cin.ignore();
    if (nomor > 0 && nomor <= (int)daftar.size()) {
        cout << "Isi baru: ";
        string isiBaru;
        getline(cin, isiBaru);
        daftar[nomor-1].isi = isiBaru;
        simpanTugas(daftar);
        cout << "Tugas berhasil diedit!\n";
    } else {
        cout << "Nomor tidak valid.\n";
    }
}

// Hapus tugas tertentu
void hapusTugas(vector<Tugas>& daftar) {
    int nomor;
    lihatTugas(daftar);
    cout << "Masukkan nomor tugas yang ingin dihapus: ";
    cin >> nomor; cin.ignore();
    if (nomor > 0 && nomor <= (int)daftar.size()) {
        daftar.erase(daftar.begin() + (nomor-1));
        simpanTugas(daftar);
        cout << "Tugas berhasil dihapus!\n";
    } else {
        cout << "Nomor tidak valid.\n";
    }
}

int main() {
    vector<Tugas> daftar = loadTugas();
    char pilihan;

    do {
        cout << "\n=== To-Do List  ===\n";
        cout << "1. Tambah Tugas\n";
        cout << "2. Lihat Tugas\n";
        cout << "3. Tandai Selesai\n";
        cout << "4. Edit Tugas\n";
        cout << "5. Hapus Tugas\n";
        cout << "6. Keluar\n";
        cout << "Pilih menu: ";
        cin >> pilihan; cin.ignore();

        switch (pilihan) {
            case '1': tambahTugas(daftar); break;
            case '2': lihatTugas(daftar); break;
            case '3': tandaiSelesai(daftar); break;
            case '4': editTugas(daftar); break;
            case '5': hapusTugas(daftar); break;
            case '6': cout << "Keluar dari program.\n"; break;
            default: cout << "Pilihan tidak valid.\n";
        }
    } while (pilihan != '6');

    return 0;
}

