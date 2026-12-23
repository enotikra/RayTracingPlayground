#include "include/Scene.h"
#include <limits>

Scene::Scene() {
}

void Scene::AddSphere(const Sphere& sphere) {
	spheres.push_back(sphere);
}

bool Scene::ClosestHit(const Ray& ray) const {
	double closest_t = std::numeric_limits<double>::infinity();
	for (size_t i = 0; i < spheres.size(); i++) {
		double t;
		if (spheres[i].Hit(ray, t)) {
			if (t < closest_t) {
				closest_t = t;
			}
		}
	}

	if (closest_t == std::numeric_limits<double>::infinity()) {
		return false;
	}
	else {
		return true;
	}
}