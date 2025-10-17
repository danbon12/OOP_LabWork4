#include "vector3d.h"

int main() {
    cout << "=== Demonstration of operator overloading in Vector3D ===" << endl;

    Vector3D a(1, 2, 3);
    Vector3D b(4, 5, 6);

    cout << "Vector a: " << a << endl;
    cout << "Vector b: " << b << endl;

    // Addition
    Vector3D sum = a + b;
    cout << "\na + b = " << sum << endl;

    // Subtraction
    Vector3D diff = a - b;
    cout << "a - b = " << diff << endl;

    // Scalar product
    double dot = a * b;
    cout << "a · b = " << dot << endl;

    // Multiply by scalar
    Vector3D scaled = a * 2.5;
    cout << "a * 2.5 = " << scaled << endl;

    // Compare by length
    if (a == b)
        cout << "\nVectors have equal length" << endl;
    else if (a > b)
        cout << "\na is longer than b" << endl;
    else
        cout << "\na is shorter than b" << endl;

    return 0;
}
