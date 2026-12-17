#include "include/Vector3.h"
#include <cmath>

Vector3::Vector3(): x(0), y(0), z(0) {
}

Vector3::Vector3(double _x, double _y, double _z) : x(_x), y(_y), z(_z) {
}

Vector3 Vector3::operator+(const Vector3& vector) const{
	Vector3 result(this->x + vector.x, this->y + vector.y, this->z + vector.z);
	return result;
}

Vector3 Vector3::operator-(const Vector3& vector) const{
	Vector3 result(this->x - vector.x, this->y - vector.y, this->z - vector.z);
	return result;
}

Vector3 Vector3::operator*(double scalar) const {
	Vector3 result(this->x * scalar, this->y * scalar, this->z * scalar);
	return result;
}

Vector3 operator*(double scalar, const Vector3& vector) {
	return vector * scalar;
} 

double Vector3::Length()const {
	return std::sqrt(x * x + y * y + z * z);
}

Vector3 Vector3::Normalize()const {
	Vector3 result(0,0,0);
	
	if (x == 0 && y == 0 && z == 0) {
		return result;
	}
	else {
		double length = this->Length();
		result.x = x / length;
		result.y = y / length;
		result.z = z / length;
	}

	return result;
}

double Vector3::Dot(const Vector3& vector) const {
	return x * vector.x + y * vector.y + z * vector.z;
}

Vector3 Vector3::Cross(const Vector3& vector) const {
	Vector3 result;
	result.x = y * vector.z - z * vector.y;
	result.y = z * vector.x - x * vector.z;
	result.z = x * vector.y - y * vector.x;
	return result;
}