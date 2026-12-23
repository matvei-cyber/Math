#include <iostream>
#include <iomanip>
#include <math.hpp>


int main ()
{
	const my_math::Fraction A = {1.0, 3.0};

	std::cout << std::scientific << std::setprecision (4) << "Source fraction: " << A.numerator << " / " << A.denominator << "\n";
	std::cout << std::scientific << std::setprecision (4) << "\nResult: " << A.inverted ().numerator << " / " << A.inverted ().denominator << " = " << A.inverted ().to_decimal () << "\n";

	return 0;
}
