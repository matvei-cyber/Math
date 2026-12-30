#include <iostream>
#include <iomanip>
#include <math.hpp>


int main ()
{
	my_math::vec3 avg_vec = {};
	my_math::vec3 rand;

	for (int i = 0; i < 1e6; i ++)
	{
		rand = my_math::random::rand_uniform_sphere_vec (1e-6);
		avg_vec.add_rw (rand);

		if (my_math::mod (i, 1e5) == 0)
		{
			std::cout << std::scientific << std::setprecision (14) << "Vector " << i << ": " << rand.x << ", " << rand.y << ", " << rand.z << "\n";
		}
	}

	std::cout << std::scientific << std::setprecision (14) << "\nResult: " << rand.mul (1e-6).x << ", " << rand.mul (1e-6).y << ", " << rand.mul (1e-6).z << "\n";
	return 0;
}
