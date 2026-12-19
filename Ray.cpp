#include "include/Ray.h"

Ray::Ray(): origin(), direction() {
}

Ray::Ray(const Vector3& _origin, const Vector3& _direction):origin(_origin), direction (_direction) {
}

Vector3 Ray::At(double t) const {
	return origin + t * direction;
}