#pragma once
struct Vector3 {
	double x;
	double y;
	double z;

	Vector3();
	Vector3(double _x, double _y, double _z);

	Vector3 operator+(const Vector3& vector) const;
	Vector3 operator-(const Vector3& vector) const;
	Vector3 operator*(double scalar) const;

	double Length() const;
	Vector3 Normalize() const;
	double Dot(const Vector3& vector) const;
	Vector3 Cross(const Vector3& vector) const;
};

Vector3 operator*(double scalar, const Vector3& vector);