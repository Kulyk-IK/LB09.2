#include "Defines.cpp"

int main() {
	int x, y, z, w = 0;

	ENTER_VARIABLE("x", x);
	ENTER_VARIABLE("y", y);
	ENTER_VARIABLE("z", z);

#if z > 1 && z < 3
	w = MIN(ABS(x) + ABS(y) + ABS(z), CUBE(x));
#else
	w = MAX(2 * x + y, SQR(2 * y - z));
#endif

	PRINT_RESULT(w);
	return 0;
}