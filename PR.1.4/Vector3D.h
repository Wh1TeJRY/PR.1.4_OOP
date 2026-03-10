#pragma once

class Vector3D
{
private:
    double x1, y1, z1; // початок вектора
    double x2, y2, z2; // кінець вектора

public:
    Vector3D();
    Vector3D(double x1, double y1, double z1,
        double x2, double y2, double z2);

    void input();
    void print() const;

    double getX() const;
    double getY() const;
    double getZ() const;

    Vector3D add(const Vector3D& v) const;
    Vector3D subtract(const Vector3D& v) const;

    double dotProduct(const Vector3D& v) const;
    double length() const;
    double cosine(const Vector3D& v) const;
};
