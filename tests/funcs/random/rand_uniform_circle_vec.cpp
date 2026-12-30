#include <iostream>
#include <iomanip>
#include <math.hpp>


int main ()
{
	my_math::vec2 avg_vec = {};
	my_math::vec2 rand;

	for (int i = 0; i < 1e6; i ++)
	{
		rand = my_math::random::rand_uniform_circle_vec (1e-6);
		avg_vec.add_rw (rand);

		if (my_math::mod (i, 1e5) == 0)
		{
			std::cout << std::scientific << std::setprecision (14) << "Vector " << i << ": " << rand.x << ", " << rand.y << "\n";
		}
	}

	std::cout << std::scientific << std::setprecision (14) << "\nResult: " << rand.mul (1e-6).x << ", " << rand.mul (1e-6).y << "\n";
	return 0;
}
