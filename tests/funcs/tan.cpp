#include <iostream>
#include <iomanip>
#include <math.hpp>


int main ()
{
	const double num1 = 0.0;
	const double num2 = my_math::pi / 4.0;
	const double num3 = 1.0;
	const double num4 = my_math::pi / 2.0;
	const double num5 = my_math::pi;
	const double num6 = my_math::pi / -4.0;
	const double num7 = -1.0;
	const double num8 = my_math::pi / -2.0;
	const double num9 = -(my_math::pi);

	std::cout << std::scientific << std::setprecision (14) << "Source number 1: " << num1 << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Source number 2: " << num2 << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Source number 3: " << num3 << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Source number 4: " << num4 << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Source number 5: " << num5 << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Source number 6: " << num6 << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Source number 7: " << num7 << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Source number 8: " << num8 << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Source number 9: " << num9 << "\n";

	std::cout << std::scientific << std::setprecision (14) << "\nResult 1: " << my_math::tan (num1, 1e-6) << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Result 2: " << my_math::tan (num2, 1e-6) << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Result 3: " << my_math::tan (num3, 1e-6) << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Result 4: " << my_math::tan (num4, 1e-6) << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Result 5: " << my_math::tan (num5, 1e-6) << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Result 6: " << my_math::tan (num6, 1e-6) << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Result 7: " << my_math::tan (num7, 1e-6) << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Result 8: " << my_math::tan (num8, 1e-6) << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Result 9: " << my_math::tan (num9, 1e-6) << "\n";

	return 0;
}
