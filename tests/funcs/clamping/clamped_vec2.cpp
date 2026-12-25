#include <iostream>
#include <iomanip>
#include <math.hpp>


int main ()
{
	const my_math::vec2 vec1 = {my_math::pi, -(my_math::pi)};
	const my_math::vec2 vec2 = {my_math::e, -(my_math::e)};
	const my_math::vec2 vec3 = {0.5, 0.5};
	const my_math::vec2 vec4 = {-0.5, -0.5};
	const my_math::vec2 vec5 = {1e-307, 1e-307};
	const my_math::vec2 vec6 = {-1e-307, -1e-307};
	const my_math::vec2 vec7 = {1e-308, 1e-308};
	const my_math::vec2 vec8 = {-1e-308, -1e-308};

	std::cout << std::scientific << std::setprecision (14) << "Source vector 1: " << vec1.x << ", " << vec1.y << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Source vector 2: " << vec2.x << ", " << vec2.y << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Source vector 3: " << vec3.x << ", " << vec3.y << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Source vector 4: " << vec4.x << ", " << vec4.y << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Source vector 5: " << vec5.x << ", " << vec5.y << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Source vector 6: " << vec6.x << ", " << vec6.y << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Source vector 7: " << vec7.x << ", " << vec7.y << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Source vector 8: " << vec8.x << ", " << vec8.y << "\n";

	std::cout << std::scientific << std::setprecision (14) << "\nResult 1: " << my_math::clamped_vec2 (vec1, 0.1, 1.1).x << ", " << my_math::clamped_vec2 (vec1, 0.1, 1.1).y << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Result 2: " << my_math::clamped_vec2 (vec2, 0.1, 1.1).x << ", " << my_math::clamped_vec2 (vec2, 0.1, 1.1).y << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Result 3: " << my_math::clamped_vec2 (vec3, 0.1, 1.1).x << ", " << my_math::clamped_vec2 (vec3, 0.1, 1.1).y << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Result 4: " << my_math::clamped_vec2 (vec4, 0.1, 1.1).x << ", " << my_math::clamped_vec2 (vec4, 0.1, 1.1).y << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Result 5: " << my_math::clamped_vec2 (vec5, 0.1, 1.1).x << ", " << my_math::clamped_vec2 (vec5, 0.1, 1.1).y << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Result 6: " << my_math::clamped_vec2 (vec6, 0.1, 1.1).x << ", " << my_math::clamped_vec2 (vec6, 0.1, 1.1).y << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Result 7: " << my_math::clamped_vec2 (vec7, 0.1, 1.1).x << ", " << my_math::clamped_vec2 (vec7, 0.1, 1.1).y << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Result 8: " << my_math::clamped_vec2 (vec8, 0.1, 1.1).x << ", " << my_math::clamped_vec2 (vec8, 0.1, 1.1).y << "\n";

	return 0;
}
