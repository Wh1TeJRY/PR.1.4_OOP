#include "pch.h"
#include "Vector3D.h"
#include <iostream>
#include <cmath>

using namespace std;

Vector3D::Vector3D()
{
    x1 = y1 = z1 = 0;
    x2 = y2 = z2 = 0;
}

Vector3D::Vector3D(double x1, double y1, double z1,
    double x2, double y2, double z2)
{
    this->x1 = x1;
    this->y1 = y1;
    this->z1 = z1;

    this->x2 = x2;
    this->y2 = y2;
    this->z2 = z2;
}

void Vector3D::input()
{
    cout << "Введіть координати початку (x1 y1 z1): ";
    cin >> x1 >> y1 >> z1;

    cout << "Введіть координати кінця (x2 y2 z2): ";
    cin >> x2 >> y2 >> z2;
}

void Vector3D::print() const
{
    cout << "Вектор: (" << getX() << ", "
        << getY() << ", "
        << getZ() << ")" << endl;
}

double Vector3D::getX() const
{
    return x2 - x1;
}

double Vector3D::getY() const
{
    return y2 - y1;
}

double Vector3D::getZ() const
{
    return z2 - z1;
}

Vector3D Vector3D::add(const Vector3D& v) const
{
    double nx = getX() + v.getX();
    double ny = getY() + v.getY();
    double nz = getZ() + v.getZ();

    return Vector3D(0, 0, 0, nx, ny, nz);
}

Vector3D Vector3D::subtract(const Vector3D& v) const
{
    double nx = getX() - v.getX();
    double ny = getY() - v.getY();
    double nz = getZ() - v.getZ();

    return Vector3D(0, 0, 0, nx, ny, nz);
}

double Vector3D::dotProduct(const Vector3D& v) const
{
    return getX() * v.getX() +
        getY() * v.getY() +
        getZ() * v.getZ();
}

double Vector3D::length() const
{
    return sqrt(getX() * getX() +
        getY() * getY() +
        getZ() * getZ());
}

double Vector3D::cosine(const Vector3D& v) const
{
    double dot = dotProduct(v);
    double len = length() * v.length();

    if (len == 0)
        return 0;

    return dot / len;
}
