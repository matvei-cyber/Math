#include <iostream>
#include <iomanip>
#include <math.hpp>


int main ()
{
	const double num1 = my_math::pi;
	const double num2 = -(my_math::pi);
	const double num3 = my_math::e;
	const double num4 = -(my_math::e);
	const double num5 = 0.5;
	const double num6 = 1e-307;
	const double num7 = 1e-308;
	const double num8 = -1e-307;
	const double num9 = -1e-308;

	std::cout << std::scientific << std::setprecision (14) << "Source number 1: " << num1 << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Source number 2: " << num2 << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Source number 3: " << num3 << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Source number 4: " << num4 << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Source number 5: " << num5 << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Source number 6: " << num6 << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Source number 7: " << num7 << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Source number 8: " << num8 << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Source number 9: " << num9 << "\n";

	std::cout << std::scientific << std::setprecision (14) << "\nResult 1: " << my_math::clamped_value (num1, 0.1, 1.1) << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Result 2: " << my_math::clamped_value (num2, 0.1, 1.1) << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Result 3: " << my_math::clamped_value (num3, 0.1, 1.1) << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Result 4: " << my_math::clamped_value (num4, 0.1, 1.1) << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Result 5: " << my_math::clamped_value (num5, 0.1, 1.1) << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Result 6: " << my_math::clamped_value (num6, 0.1, 1.1) << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Result 7: " << my_math::clamped_value (num7, 0.1, 1.1) << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Result 8: " << my_math::clamped_value (num8, 0.1, 1.1) << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Result 9: " << my_math::clamped_value (num9, 0.1, 1.1) << "\n";

	return 0;
}
