#include <iostream>
using namespace std;

double Dimensions(double w, double h, double l) {
    return w * h * l;
}


int main() {
    cout << "Enter Package Dimensions (w,h,l)" << endl;
    double w, h, l;
    cin >> w >> h >> l;
    cout << "The volume of the package is: " << Dimensions(w, h, l) << endl;

    if (Dimensions(w, h, l) > 500) {
        cout << "The package is too large." << endl;
    }
    else {
        double b = 0.5 * Dimensions(w, h, l);
        cout << "The package is acceptable." << endl;
        cout << "The package will cost: $" << b << endl;
        return 0;
    }
    
}