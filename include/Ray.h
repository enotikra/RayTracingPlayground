#pragma once
#include "Vector3.h"

struct Ray {
	Vector3 origin;
	Vector3 direction;

	Ray();
	Ray(const Vector3& _origin, const Vector3& _direction);

	Vector3 At(double t) const;
};