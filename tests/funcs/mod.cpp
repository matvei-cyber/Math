#include <iostream>
#include <iomanip>
#include <math.hpp>


int main ()
{
	const double num1 = 2.1;
	const double num2 = 4.1;
	const double num3 = -2.1;
	const double num4 = -4.1;

	std::cout << std::scientific << std::setprecision (14) << "Source number 1: " << num1 << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Source number 2: " << num2 << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Source number 3: " << num3 << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Source number 4: " << num4 << "\n";

	std::cout << std::scientific << std::setprecision (14) << "\nResult 1: " << my_math::mod (num1, 2.0) << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Result 2: " << my_math::mod (num2, 2.0) << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Result 3: " << my_math::mod (num3, 2.0) << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Result 4: " << my_math::mod (num4, 2.0) << "\n";

	std::cout << std::scientific << std::setprecision (14) << "\nResult 2.1: " << my_math::mod (num1, -2.0) << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Result 2.2: " << my_math::mod (num2, -2.0) << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Result 2.3: " << my_math::mod (num3, -2.0) << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Result 2.4: " << my_math::mod (num4, -2.0) << "\n";

	return 0;
}
