#include <iostream>
#include <iomanip>
#include <math.hpp>


int main ()
{
	const double num1 = -1.0;
	const double num2 = 0.0;
	const double num3 = 0.5;
	const double num4 = 1.0;
	const double num5 = 1.5;
	const double num6 = 2.0;
	const double num7 = 9.0;

	std::cout << std::scientific << std::setprecision (14) << "Source number 1: " << num1 << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Source number 2: " << num2 << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Source number 3: " << num3 << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Source number 4: " << num4 << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Source number 5: " << num5 << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Source number 6: " << num6 << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Source number 7: " << num7 << "\n";

	std::cout << std::scientific << std::setprecision (14) << "\nResult 1: " << my_math::sqrt (num1) << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Result 2: " << my_math::sqrt (num2) << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Result 3: " << my_math::sqrt (num3) << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Result 4: " << my_math::sqrt (num4) << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Result 5: " << my_math::sqrt (num5) << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Result 6: " << my_math::sqrt (num6) << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Result 7: " << my_math::sqrt (num7) << "\n";

	return 0;
}
