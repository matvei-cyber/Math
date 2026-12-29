#include <iostream>
#include <iomanip>
#include <math.hpp>


int main ()
{
	const double num1 = 0.0;
	const double num2 = -1.1;
	const double num3 = 1.0;
	const double num4 = 2.0;
	const double num5 = my_math::e;

	std::cout << std::scientific << std::setprecision (14) << "Source number 1: " << num1 << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Source number 2: " << num2 << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Source number 3: " << num3 << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Source number 3: " << num4 << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Source number 3: " << num5 << "\n";

	std::cout << std::scientific << std::setprecision (14) << "\nResult 1: " << my_math::ln (num1, 1e-6) << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Result 2: " << my_math::ln (num2, 1e-6) << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Result 3: " << my_math::ln (num3, 1e-6) << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Result 4: " << my_math::ln (num4, 1e-6) << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Result 5: " << my_math::ln (num5, 1e-6) << "\n";

	return 0;
}
