#include <iostream>

#define SQR(x) (x) * (x)
#define CUBE(x) (x) * (x) * (x)
#define ABS(x) (((x) <(0)) ? -(x) : (x))

#define MIN(v1, v2) ((v1) > (v2)) ? (v2) : (v1)
#define MAX(v1, v2) ((v1) > (v2)) ? (v1) : (v2)

#define ENTER_VARIABLE(title, variable) std::cout << title << " = "; std::cin >> variable;
#define PRINT_RESULT(content) std::cout << "Result: " << content << std::endl;