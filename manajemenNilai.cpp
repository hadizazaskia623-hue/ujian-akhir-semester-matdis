#include <iostream>
#include <iomanip>
using namespace std;

int main (){
    int jumlahsiswa;
    cout << "=== PROGRAM MANAJEMEN NILAI SISWA ===" << endl;
    cout << "Jumlah siswa: ";
    cin >> jumlahsiswa;

    string nama[jumlahsiswa];
    int nilaiTugas[jumlahsiswa], nilaiUTS[jumlahsiswa], nilaiUAS[jumlahsiswa];
    float nilaiAkhir[jumlahsiswa];
    char grade[jumlahsiswa];

    for (int i = 0; i < jumlahsiswa; i++){
        cout << "\nSiswa ke-" << i + 1 << endl;
        cout << "Nama siswa : "; cin >> nama[i];
        cout << "Nilai Tugas : "; cin >> nilaiTugas[i];
        cout << "Nilai UTS : "; cin >> nilaiUTS[i];
        cout << "Nilai UAS : "; cin >> nilaiUAS[i];

        nilaiAkhir[i] = 0.3 * nilaiTugas[i]
                        + 0.3 * nilaiUTS[i]
                        + 0.4 * nilaiUAS[i];

        if (nilaiAkhir[i] >= 85) grade[i] = 'A';
        else if (nilaiAkhir[i] >= 75) grade[i] = 'B';
        else if (nilaiAkhir[i] >= 65) grade[i] = 'C';
        else if (nilaiAkhir[i] >= 50) grade[i] = 'D';
        else grade[i] = 'E';
    }

    cout << "\n=== Data Nilai Siswa ===" << endl;
    cout << "----------------------------------------------------------------\n";
    cout << left << setw(3) << "No"
        << setw(15) << "Nama"
        << right << setw(7) << "Tugas"
        << setw(7) << "UTS"
        << setw(7) << "UAS"
        << setw(15) << "NilaiAkhir"
        << setw(7) << "Grade" << endl;
    cout << "-------------------------------------------------------------------\n";
    
    for (int i = 0; i <jumlahsiswa; i++)
        cout << left << setw(3) << i + 1
            << setw(15) << nama[i]
            << right << setw(7) << nilaiTugas[i]
            << setw(7) << nilaiUTS[i]
            << setw(7) << nilaiUAS[i]
            << setw(15) << fixed << setprecision(2) << nilaiAkhir[i]
            << setw(7) << grade[i] << endl;
    cout << "--------------------------------------------------------------------\n";
    cout << "Program selesai dijalankan." << endl;

    return 0;
}