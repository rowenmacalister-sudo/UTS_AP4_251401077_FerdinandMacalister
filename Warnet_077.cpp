#include <iostream>
using namespace std;
int jamMulai, menitMulai, jamSelesai, menitSelesai;

int main() {
    cout << "Masukkan jam mulai (0-23): "; cin >> jamMulai;
    cout << "Masukkan menit mulai (0-59): "; cin >> menitMulai;
    cout << "Masukkan jam selesai (0-23): "; cin >> jamSelesai;
    cout << "Masukkan menit selesai (0-59): "; cin >> menitSelesai;
    if (jamMulai <0 || jamMulai > 23 || menitMulai < 0 || menitMulai > 59 || jamSelesai <0 || jamSelesai > 23 || menitSelesai< 0 || menitSelesai > 59) {
        cout << "Input tidak valid. Jam harus antara 0-23 dan menit harus di antara 0-59" << endl;
        return 1;
    }
    int ActualHour = jamSelesai; // supaya simpan jam selesai yang asli sebelum masuk kondisi if karna kalo udh masuk if dan true maka jamselesai bakal tambah 24 dan itu akan pengaruhi output jam selesai
    
    if (jamMulai > jamSelesai || (jamMulai == jamSelesai && menitMulai > menitSelesai)) {
        jamSelesai += 24;
    }
    int durasi = (jamSelesai*60 + menitSelesai) - (jamMulai*60 + menitMulai);
    int durasiJam = durasi / 60;
    int durasiMenit = durasi % 60;

    int ActualHourDuration = durasiJam; // untuk simpan durasi jam yang asli sebelum masuk if karna jika true maka durasi jam akan tambah 1 dan akan mempengaruhi output durasi jam
    if (durasi >= 30) {
        if (durasiMenit % 60 != 0) {
            durasiJam += 1;
        }
    }

    string kategori;
    string perhitungan;
    int Tarif = 0;
    switch (durasi) {
        case 0 ... 30 : {
            kategori = "0 - 30 menit (Rp 5.000)";
            perhitungan = "Biaya flat Rp 5.000";
            Tarif = 5000; 
            break;
        }
        case 31 ... 120 : {
            kategori = "31 - 120 menit (Rp 7.000/jam)";
            perhitungan = "Rp 7000 x " + to_string(durasiJam) + " jam";
            Tarif = 7000 * durasiJam;
            break;
        }
        case 121 ... 300 : {
            kategori = "121 - 300 menit (Rp 6.000/jam)";
            perhitungan = "Rp 6000 x " + to_string(durasiJam) + " jam";
            Tarif = 6000 * durasiJam;
            break;
        }
        default : {
            cout << "ANDA MELEBIHI BATAS WAKTU WAJAR! DENDA RP 10.000 DIKENAKAN.";
            perhitungan = "(Rp 5000 x " + to_string(durasiJam) + " jam) + Rp 10000";
            Tarif = 5000 * durasiJam + 10000; 
            break;
        }

    }
    cout << "---Struk Tagihan---" << endl;
    cout << "Waktu Mulai    : " << jamMulai << ":" << menitMulai << endl;
    cout << "Waktu Selesai  : " << ActualHour << ":" << menitSelesai << endl;
    cout << "Durasi         : " << ActualHourDuration << " jam " << durasiMenit << " menit (" << durasi << " menit)" << endl;
    cout << "Kategori       : " << kategori << endl << endl;
    cout << "Perhitungan    : " << perhitungan << " = Rp " << Tarif << endl;
    cout << "---------------------------------------------------------"<< endl;
    cout << "TOTAL TAGIHAN  : Rp " << Tarif << endl;
    cout << "========================================================="<< endl;
}