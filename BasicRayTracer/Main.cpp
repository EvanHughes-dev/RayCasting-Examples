
#include <iostream>
#include "vec3.h"
#include "color_helper.h"


int main() {

	int image_height = 256;
	int image_width = 256;
	
	std::cout << "P3\n" << image_height << " " << image_height << "\n255\n";

	for (int j = 0; j < image_height; j++) {
		std::clog << "\rScanlines remaining: " << (image_height - j) << ' ' << std::flush;

		for (int i = 0; i < image_width; i++) {
			double red = double(i) / (image_width - 1);
			double green = double(j) / (image_height-1);
			double blue = 0.0;

			color colr = color(red, green, blue);
			print_color(std::cout, colr);


		}
		std::cout << "\n";
	}
	std::clog << "\rDone.                 \n";

	return 0;
}