#include <iostream>
#include <iomanip>
#include <math.hpp>


int main ()
{
	const my_math::Fraction A = {1.0, 3.0};
	const double C = 2.5;

	std::cout << std::scientific << std::setprecision (4) << "Source fraction: " << A.numerator << " / " << A.denominator << "\n";
	std::cout << std::scientific << std::setprecision (4) << "Source number: " << C << "\n";

	std::cout << std::scientific << std::setprecision (4) << "\nResult: " << (A.mul (C)).numerator << " / " << (A.mul (C)).denominator << " = " << (A.mul (C)).to_decimal () << "\n";
	return 0;
}
