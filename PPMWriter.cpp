#include <fstream>
#include <iostream>
#include "include/PPMWriter.h"

bool PPMWriter::Write(const Image& image, const std::string& path) {
	std::ofstream output(path);
	if (!output) {
		return false;
	}

	output << "P3\n" << image.GetWidth() << " " << image.GetHeight() << "\n255\n";

	for (std::size_t i = 0; i < image.GetHeight(); i++) {
		for (std::size_t j = 0; j < image.GetWidth(); j++) {

			Color color = image.GetPixel(j, i);
			output << static_cast<int>(color.red) << " " << static_cast<int>(color.green) << " " << static_cast<int>(color.blue) << " ";

		}
		output << "\n";
	}

	output.close();

	if (!output) {
		return false;
	}
	return true;
}