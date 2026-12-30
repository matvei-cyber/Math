#include <iostream>
#include <iomanip>
#include <math.hpp>


int main ()
{
	std::cout << std::scientific << std::setprecision (14) << "Result: " << my_math::calc_pi (1e-14) << "\n";
	return 0;
}
