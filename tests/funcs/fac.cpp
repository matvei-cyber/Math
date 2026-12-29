#include <iostream>
#include <iomanip>
#include <math.hpp>


int main ()
{
	const std::uint64_t num1 = 1;
	const std::uint64_t num2 = 2;
	const std::uint64_t num3 = 3;
	const std::uint64_t num4 = 4;
	const std::uint64_t num5 = 5;

	std::cout << std::scientific << std::setprecision (14) << "Source number 1: " << num1 << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Source number 2: " << num2 << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Source number 3: " << num3 << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Source number 4: " << num4 << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Source number 5: " << num5 << "\n";

	std::cout << std::scientific << std::setprecision (14) << "\nResult 1: " << my_math::fac (num1) << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Result 2: " << my_math::fac (num2) << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Result 3: " << my_math::fac (num3) << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Result 4: " << my_math::fac (num4) << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Result 5: " << my_math::fac (num5) << "\n";

	return 0;
}
