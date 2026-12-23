#pragma once
#include "Ray.h"
#include "Vector3.h"

class Sphere {
private:
	Vector3 center;
	double radius;
public:
	Sphere();
	Sphere(const Vector3& _center, double _radius);

	bool Hit(const Ray& ray, double& t) const;
};