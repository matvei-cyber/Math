#include <iostream>
#include <iomanip>
#include <math.hpp>


int main ()
{
	const my_math::Rational A = {1.0, 3.0};
	const my_math::Rational B = {2.0, 5.0};

	std::cout << std::scientific << std::setprecision (4) << (A - B).numerator << " / " << (A - B).denominator << "\n";
	std::cout << std::scientific << std::setprecision (4) << (A - B).to_decimal () << "\n";
	//std::cout << std::scientific << std::setprecision (4) << -A.to_decimal () << "\n";
	return 0;
}
