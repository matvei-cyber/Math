#include <iostream>
#include <iomanip>
#include <math.hpp>


int main ()
{
	my_math::Fraction A = {1.0, 3.0};
	my_math::Fraction B = {2.0, 5.0};

	std::cout << std::scientific << std::setprecision (4) << "Source fraction A: " << A.numerator << " / " << A.denominator << "\n";
	std::cout << std::scientific << std::setprecision (4) << "Source fraction B: " << B.numerator << " / " << B.denominator << "\n";

	A += B;

	std::cout << std::scientific << std::setprecision (4) << "\nResult: " << A.numerator << " / " << A.denominator << " = " << A.to_decimal () << "\n";
	return 0;
}
