#pragma once 
#include "Ray.h"
#include "Vector3.h"

class Camera {
private:
	Vector3 position;

	double viewportWidth;
	double viewportHeight;

public:
	Camera();
	Camera(const Vector3& _position, double _viewportWidth, double _viewportHeight);
	Ray GetRay(double u, double v) const;
};