#include <iostream>
#include <iomanip>
#include <math.hpp>


int main ()
{
	const double num1 = my_math::pi;
	const double num2 = -(my_math::pi);
	const double num3 = -1e-307;
	const double num4 = -1e-308;
	const double num5 = 1e-307;
	const double num6 = 1e-308;

	std::cout << std::scientific << std::setprecision (14) << "Source number 1: " << num1 << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Source number 2: " << num2 << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Source number 3: " << num3 << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Source number 4: " << num4 << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Source number 5: " << num3 << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Source number 6: " << num4 << "\n";

	std::cout << std::scientific << std::setprecision (14) << "\nResult 1: " << my_math::floored (num1) << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Result 2: " << my_math::floored (num2) << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Result 3: " << my_math::floored (num3) << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Result 4: " << my_math::floored (num4) << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Result 5: " << my_math::floored (num5) << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Result 6: " << my_math::floored (num6) << "\n";

	return 0;
}
