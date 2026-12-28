#include <iostream>
#include <iomanip>
#include <math.hpp>


int main ()
{
	const double a = 1.0;
	const double b1 = my_math::e;
	const double b2 = 10.0;

	std::cout << std::scientific << std::setprecision (14) << "Source numbers: " << b1 << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Source numbers: " << b2 << "\n";

	std::cout << std::scientific << std::setprecision (14) << "\nResult: " << my_math::integral (my_math::inv_num, a, b1, 1e6) << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Result: " << my_math::integral (my_math::inv_num, a, b2, 1e6) << "\n";
	return 0;
}
