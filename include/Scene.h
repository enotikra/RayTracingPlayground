#pragma once
#include "Sphere.h"
#include <vector>

class Scene {
private:
	std::vector<Sphere> spheres;
public:
	Scene();
	
	void AddSphere(const Sphere& sphere);
	bool ClosestHit(const Ray& ray) const;
};