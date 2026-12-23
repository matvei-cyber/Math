#include <iostream>
#include <iomanip>
#include <math.hpp>


int main ()
{
	const my_math::Fraction A = {1.0, 3.0};
	const my_math::Fraction B = {2.0, 5.0};

	std::cout << std::scientific << std::setprecision (4) << "Source fraction A: " << A.numerator << " / " << A.denominator << "\n";
	std::cout << std::scientific << std::setprecision (4) << "Source fraction B: " << B.numerator << " / " << B.denominator << "\n";

	std::cout << std::scientific << std::setprecision (4) << "\nResult: " << (A + B).numerator << " / " << (A + B).denominator << " = "  << (A + B).to_decimal () << "\n";
	return 0;
}
