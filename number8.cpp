#include <iostream>
#include <cmath>
using namespace std;

// Menghitung jarak
double jarak (double x1, double y1, double x2, double y2) {
    return sqrt(pow(x2 - x1, 2) + pow(y2 - y1, 2));
}

// Menghitung jari-jari 
double jari(double x1, double y1, double x2, double y2) {
    return jarak(x1, y1, x2, y2);
}

// Menghitung keliling 
double keliling(double r) {
    const double pi = 3.1416;
    return 2 * pi * r;
}

// Menghitung luas 
double luas(double r) {
    const double pi = 3.1416;
    return pi * pow(r, 2);
}

int main() {
    double x1, y1, x2, y2;

    cout << "Masukkan koordinat pusat lingkaran (x1,y1): ";
    cin >> x1 >> y1;
    cout << "Masukkan koordinat titik pada lingkaran (x2,y2): ";
    cin >> x2 >> y2;

    double r = jari(x1, y1, x2, y2);
    double d = 2 * r;
    double k = keliling(r);
    double l = luas(r);

    cout << "Hasil perhitungan lingkaran " << endl;
    cout << "a. Jari-jari    : " << r << endl;
    cout << "b. Diameter     : " << d << endl;
    cout << "c. Keliling     : " << k << endl;
    cout << "d. Luas         : " << l << endl;

    return 0;
}