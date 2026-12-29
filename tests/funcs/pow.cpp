#include <iostream>
#include <iomanip>
#include <math.hpp>


int main ()
{
	const double num1 = 1.0;
	const double num2 = 1.1;
	const double num3 = 2.0;
	const double num4 = 5.0;

	const double pow1 = 0.0;
	const double pow2 = -2.0;
	const double pow3 = 2.0;
	const double pow4 = 0.5;
	const double pow5 = -0.78;

	std::cout << std::scientific << std::setprecision (14) << "Source number 1: " << num1 << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Source number 2: " << num2 << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Source number 3: " << num3 << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Source number 3: " << num4 << "\n";

	std::cout << std::scientific << std::setprecision (14) << "\nPow 1: " << pow1 << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Pow 2: " << pow2 << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Pow 3: " << pow3 << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Pow 4: " << pow4 << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Pow 5: " << pow5 << "\n";

	std::cout << std::scientific << std::setprecision (14) << "\nResult 1.1: " << my_math::pow (num1, pow1, 1e-6) << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Result 1.2: " << my_math::pow (num1, pow2, 1e-6) << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Result 1.3: " << my_math::pow (num1, pow3, 1e-6) << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Result 1.4: " << my_math::pow (num1, pow4, 1e-6) << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Result 1.5: " << my_math::pow (num1, pow5, 1e-6) << "\n";

	std::cout << std::scientific << std::setprecision (14) << "\nResult 2.1: " << my_math::pow (num2, pow1, 1e-6) << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Result 2.2: " << my_math::pow (num2, pow2, 1e-6) << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Result 2.3: " << my_math::pow (num2, pow3, 1e-6) << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Result 2.4: " << my_math::pow (num2, pow4, 1e-6) << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Result 2.5: " << my_math::pow (num2, pow5, 1e-6) << "\n";

	std::cout << std::scientific << std::setprecision (14) << "\nResult 3.1: " << my_math::pow (num3, pow1, 1e-6) << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Result 3.2: " << my_math::pow (num3, pow2, 1e-6) << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Result 3.3: " << my_math::pow (num3, pow3, 1e-6) << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Result 3.4: " << my_math::pow (num3, pow4, 1e-6) << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Result 3.5: " << my_math::pow (num3, pow5, 1e-6) << "\n";

	std::cout << std::scientific << std::setprecision (14) << "\nResult 4.1: " << my_math::pow (num4, pow1, 1e-6) << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Result 4.2: " << my_math::pow (num4, pow2, 1e-6) << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Result 4.3: " << my_math::pow (num4, pow3, 1e-6) << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Result 4.4: " << my_math::pow (num4, pow4, 1e-6) << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Result 4.5: " << my_math::pow (num4, pow5, 1e-6) << "\n";

	return 0;
}
