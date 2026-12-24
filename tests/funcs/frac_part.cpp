#include <iostream>
#include <iomanip>
#include <math.hpp>


int main ()
{
	const double num = my_math::pi;

	std::cout << std::scientific << std::setprecision (14) << my_math::frac_part (my_math::pi) << "\n";
	return 0;
}
