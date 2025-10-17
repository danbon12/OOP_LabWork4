/*
    Laboratory Work ¹4
    Topic: Operator Overloading in Classes
    Class: Vector3D
    Description:
        Represents a 3D vector and supports overloaded operators
        for addition, subtraction, scalar product, scalar multiplication,
        comparison, and output to stream.
*/

#pragma once
#include <iostream>
#include <cmath>
#include <sstream>
using namespace std;

class Vector3D {
private:
    double x, y, z;

public:
    // === Constructors ===
    Vector3D() : x(0), y(0), z(0) {}
    Vector3D(double a, double b, double c) : x(a), y(b), z(c) {}
    Vector3D(const Vector3D& other) : x(other.x), y(other.y), z(other.z) {}
    ~Vector3D() {}

    // === Methods ===
    bool Init(double a, double b, double c) {
        x = a; y = b; z = c;
        return true;
    }

    void Read() {
        cout << "Enter x: "; cin >> x;
        cout << "Enter y: "; cin >> y;
        cout << "Enter z: "; cin >> z;
    }

    void Display() const {
        cout << "(" << x << ", " << y << ", " << z << ")";
    }

    double length() const {
        return sqrt(x * x + y * y + z * z);
    }

    // === Operator Overloads ===

    // Addition of two vectors
    Vector3D operator+(const Vector3D& other) const {
        return Vector3D(x + other.x, y + other.y, z + other.z);
    }

    // Subtraction of two vectors
    Vector3D operator-(const Vector3D& other) const {
        return Vector3D(x - other.x, y - other.y, z - other.z);
    }

    // Scalar multiplication (vector * scalar)
    Vector3D operator*(double k) const {
        return Vector3D(x * k, y * k, z * k);
    }

    // Dot product (vector * vector)
    double operator*(const Vector3D& other) const {
        return x * other.x + y * other.y + z * other.z;
    }

    // Compare by length
    bool operator==(const Vector3D& other) const {
        return fabs(this->length() - other.length()) < 1e-9;
    }

    bool operator!=(const Vector3D& other) const {
        return !(*this == other);
    }

    bool operator>(const Vector3D& other) const {
        return this->length() > other.length();
    }

    bool operator<(const Vector3D& other) const {
        return this->length() < other.length();
    }

    // Output to stream
    friend ostream& operator<<(ostream& os, const Vector3D& v) {
        os << "(" << v.x << ", " << v.y << ", " << v.z << ")";
        return os;
    }
};
