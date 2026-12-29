#include <iostream>
#include <iomanip>
#include <math.hpp>


int main ()
{
	const double num1 = 0.0;
	const double num2 = 2.1;
	const double num3 = -2.1;

	std::cout << std::scientific << std::setprecision (14) << "Source number 1: " << num1 << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Source number 2: " << num2 << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Source number 3: " << num3 << "\n";

	std::cout << std::scientific << std::setprecision (14) << "\nResult 1.1: " << my_math::int_pow (num1, 0) << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Result 1.2: " << my_math::int_pow (num1, -2) << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Result 1.3: " << my_math::int_pow (num1, 2) << "\n";

	std::cout << std::scientific << std::setprecision (14) << "\nResult 2.1: " << my_math::int_pow (num2, 0) << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Result 2.2: " << my_math::int_pow (num2, -2) << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Result 2.3: " << my_math::int_pow (num2, 2) << "\n";

	std::cout << std::scientific << std::setprecision (14) << "\nResult 3.1: " << my_math::int_pow (num3, 0) << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Result 3.2: " << my_math::int_pow (num3, -3) << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Result 3.3: " << my_math::int_pow (num3, 3) << "\n";


	return 0;
}
