#include "include/Sphere.h"
#include <stdexcept>
#include <cmath>

Sphere::Sphere():center(0,0,-5), radius(1) {
}

Sphere::Sphere(const Vector3& _center, double _radius) {
	if (_radius > 0) {
		center = _center;
		radius = _radius;
	}
	else {
		throw std::invalid_argument("Radius has to be > 0!");
	}
}

bool Sphere::Hit(const Ray& ray) const {
	Vector3 oc = ray.origin - center;

	double a = ray.direction.Dot(ray.direction);
	double b = 2 * oc.Dot(ray.direction);
	double c = oc.Dot(oc) - radius * radius;

	double D = b * b - (4 * a * c);

	if (D < 0) {
		return false;
	}

	double t1 = (-b - std::sqrt(D)) / (2 * a);
	double t2 = (-b + std::sqrt(D)) / (2 * a);

	if (t1 < 0 && t2 < 0) {
		return false;
	}

	return true;
}