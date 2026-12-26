#include <iostream>
#include <iomanip>
#include <math.hpp>


int main ()
{
	const my_math::Fraction A = {1.0, 3.0};
	const double num = 2.5;

	std::cout << std::scientific << std::setprecision (4) << "Source fraction A: " << A.numerator << " / " << A.denominator << "\n";
	std::cout << std::scientific << std::setprecision (4) << "Source number: " << num << "\n";

	std::cout << std::scientific << std::setprecision (4) << "\nResult: " << (A.div (num)).numerator << " / " << (A.div (num)).denominator << " = "  << (A.div (num)).to_decimal () << "\n";
	return 0;
}
