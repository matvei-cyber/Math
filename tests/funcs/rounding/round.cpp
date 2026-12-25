#include <iostream>
#include <iomanip>
#include <math.hpp>


int main ()
{
	double num1 = my_math::pi;
	double num2 = -(my_math::pi);
	double num3 = my_math::e;
	double num4 = -(my_math::e);
	double num5 = 0.5;
	double num6 = 1e-307;
	double num7 = 1e-308;
	double num8 = -1e-307;
	double num9 = -1e-308;

	std::cout << std::scientific << std::setprecision (14) << "Source number 1: " << num1 << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Source number 2: " << num2 << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Source number 3: " << num3 << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Source number 4: " << num4 << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Source number 5: " << num5 << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Source number 6: " << num6 << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Source number 7: " << num7 << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Source number 8: " << num8 << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Source number 9: " << num9 << "\n";

	my_math::round (num1);
	my_math::round (num2);
	my_math::round (num3);
	my_math::round (num4);
	my_math::round (num5);
	my_math::round (num6);
	my_math::round (num7);
	my_math::round (num8);
	my_math::round (num9);

	std::cout << std::scientific << std::setprecision (14) << "\nResult 1: " << num1 << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Result 2: " << num2 << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Result 3: " << num3 << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Result 4: " << num4 << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Result 5: " << num5 << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Result 6: " << num6 << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Result 7: " << num7 << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Result 8: " << num8 << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Result 9: " << num9 << "\n";

	return 0;
}
