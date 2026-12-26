#include <iostream>
#include <iomanip>
#include <math.hpp>


int main ()
{
	my_math::Fraction A = {1.0, 3.0};
	const double num = 2.5;

	std::cout << std::scientific << std::setprecision (4) << "Source fraction A: " << A.numerator << " / " << A.denominator << "\n";
	std::cout << std::scientific << std::setprecision (4) << "Source number: " << num << "\n";

	A.mul_num_denum_rw (num);

	std::cout << std::scientific << std::setprecision (4) << "\nResult: " << A.numerator << " / " << A.denominator << " = " << A.to_decimal () << "\n";
	return 0;
}
