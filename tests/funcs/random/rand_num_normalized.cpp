#include <iostream>
#include <iomanip>
#include <math.hpp>


int main ()
{
	double sum = 0.0;
	double rand;

	for (int i = 0; i < 1e6; i ++)
	{
		rand = my_math::random::rand_num_normalized ();
		sum += rand;

		if (my_math::mod (i, 1e5) == 0)
		{
			std::cout << std::scientific << std::setprecision (14) << "Number " << i << ": " << rand << "\n";
		}
	}

	std::cout << std::scientific << std::setprecision (14) << "\nResult: " << sum * 1e-6 << "\n";
	return 0;
}
