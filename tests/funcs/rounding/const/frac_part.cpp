#include <iostream>
#include <iomanip>
#include <math.hpp>


int main ()
{
	const double num1 = my_math::pi;
	const double num2 = -(my_math::pi);

	std::cout << std::scientific << std::setprecision (14) << "Source number 1: " << num1 << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Source number 2: " << num2 << "\n";

	std::cout << std::scientific << std::setprecision (14) << "\nResult 1: " << my_math::frac_part (num1) << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Result 2: " << my_math::frac_part (num2) << "\n";

	return 0;
}
