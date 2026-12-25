#include <stdio.h>
#include <math.h>

int main(void)
{
	const int width = 61;
	const int height = 21;
	const double pi = 3.14159265358979323846;
	const int middle = height / 2;

	for (int row = 0; row < height; ++row) {
		for (int col = 0; col < width; ++col) {
			double x = -pi + (2.0 * pi * col) / (width - 1);
			double y = sin(x);
			int plot_row = (int)((1.0 - y) * (height - 1) / 2.0 + 0.5);

			if (row == plot_row)
				putchar('*');
			else if (row == middle && col == width / 2)
				putchar('+');
			else if (row == middle)
				putchar('-');
			else if (col == width / 2)
				putchar('|');
			else
				putchar(' ');
		}
		putchar('\n');
	}

	return 0;
}
