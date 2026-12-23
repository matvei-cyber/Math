#include <iostream>
#include <iomanip>
#include <math.hpp>


int main ()
{
	const my_math::Rational A = {1.0, 3.0};

	std::cout << std::scientific << std::setprecision (4) << "Source fraction: " << A.numerator << " / " << A.denominator << "\n";
	std::cout << std::scientific << std::setprecision (4) << "\nResult: " << A.to_decimal () << "\n";

	return 0;
}
