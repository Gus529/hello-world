#include <iostream>

int main() {
	constexpr int width = 60;
	constexpr int height = 30;
	constexpr double xMin = -1.5;
	constexpr double xMax = 1.5;
	constexpr double yMin = -1.3;
	constexpr double yMax = 1.6;

	// Implicit Cartesian heart curve: (x^2 + y^2 - 1)^3 - x^2*y^3 = 0.
	for (int row = 0; row < height; ++row) {
		const double y = yMax - (yMax - yMin) * row / (height - 1);
		for (int col = 0; col < width; ++col) {
			const double x = xMin + (xMax - xMin) * col / (width - 1);
			const double a = x * x + y * y - 1.0;
			const double curve = a * a * a - x * x * y * y * y;
			std::cout << (curve <= 0.0 ? '*' : ' ');
		}
		std::cout << '\n';
	}

	return 0;
}
