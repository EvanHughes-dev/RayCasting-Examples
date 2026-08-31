
#ifndef COLOR_HELPER_H
#define COLOR_HELPER_H

#include "vec3.h"
#include <iostream>

using color = vec3;


inline void print_color(std::ostream& out, color& a) {
	int i_red = int(255 * a.x());
	int i_green = int(255 * a.y());
	int i_blue = int(255 * a.z());

	out << i_red << " " << i_green << " " << i_blue << " ";
}


#endif