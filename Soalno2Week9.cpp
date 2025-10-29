#include <iostream>
#include <cmath>
using namespace std;

// Define pi
double pi = 3.1416;

// function untuk mengukur jarak antara titik pusat dan titik acak lingkaran
double calculateDistance (double x1, double x2, double y1, double y2){
    double distance = sqrt(pow(x2 - x1, 2) + pow(y2 - y1, 2));
    return distance;
}

// function untuk mengukur jari-jari lingkaran
double calculateRadius (double x1, double x2, double y1, double y2){
    double radius = calculateDistance( x1 , x2, y1, y2);
    return radius;
}
// function untuk mengukur keliling lingkaran 
double calculateCircumference (double radius){
    double circumference = 2 * pi * radius;
    return circumference;
}

// function untuk mengukur luas lingkaran
double calculateArea (double radius){
    double squaredradius = pow(radius, 2);
    double area = 2 * pi * squaredradius;
    return area;
}

int main(){
    // mendefinisikan variable agar bisa diinput oleh user
    double x1,x2,y1,y2;
    
    // proses penginputan variable
    cout << "Input titik pusat lingkaran (x1,y1)" << endl;
    cin >> x1 >> y1;
    cout << "Input titik acak pada lingkaran (x2,y2)" << endl;
    cin >> x2 >> y2;
    
    // Memanggil ulang function2 diatas agar bila dikeluarkan melalui output
    cout << "Jarak antara titik pusat dan titik acak lingkaran = " << calculateDistance( x1 , x2 , y1 ,y2) << endl;
    cout << "Radius lingkaran = " << calculateRadius( x1, x2, y1, y2) << endl;
    cout << "Keliling lingkaran = " << calculateCircumference(calculateRadius( x1, x2, y1, y2)) << endl;
    cout << "Luas lingkaran = " << calculateArea(calculateRadius( x1, x2, y1, y2)) << endl;
    
    return 0;
}
