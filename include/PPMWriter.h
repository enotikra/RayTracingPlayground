#pragma once 
#include <string>
#include "Image.h"

class PPMWriter {
public:
	static bool Write(const Image& image, const std::string& path);
};