#include <iostream>
#include <stdarg.h>

int biggestDivider(int count, ...) {
	va_list args;
	va_start(args, count);

	int biggest = 0;
	bool is_found_divider = false;

	for (int i = 0; i < count; i++) {
		int next_arg = va_arg(args, int);

		if (next_arg % count == 0) {
			if (!is_found_divider) {
				biggest = next_arg;
				is_found_divider = true;
			}
			else if (next_arg > biggest)
				biggest = next_arg;
		}
	}

	va_end(args);

	return biggest;
}

int main() {
	int biggest = biggestDivider(5, 624, -5, 625, 25, 125);
	std::cout << biggest << std::endl;
	return 0;
}