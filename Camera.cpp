#include "include/Camera.h"
#include <stdexcept>

Camera::Camera(): position(0,0,0), viewportWidth(2),viewportHeight(2){
}

Camera::Camera(const Vector3& _position, double _viewportWidth, double _viewportHeight) {
	if (_viewportWidth > 0 && _viewportHeight > 0) {
		viewportWidth = _viewportWidth;
		viewportHeight = _viewportHeight;
		position = _position;
	}
	else {
		throw std::invalid_argument("An exception occurred!");
	}
}

Ray Camera::GetRay(double u, double v) const {
	double x = (u - 0.5) * viewportWidth;
	double y = (v - 0.5) * viewportHeight;
	Vector3 rayDirection(x, y, -1);
	return Ray(position, rayDirection.Normalize());
}
