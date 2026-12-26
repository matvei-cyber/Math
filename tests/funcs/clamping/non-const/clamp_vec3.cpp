#include <iostream>
#include <iomanip>
#include <math.hpp>


int main ()
{
	my_math::vec3 vec1 = {my_math::pi, -(my_math::pi), 0.10001};
	my_math::vec3 vec2 = {my_math::e, -(my_math::e), 0.10001};
	my_math::vec3 vec3 = {0.5, 0.5, 0.10001};
	my_math::vec3 vec4 = {-0.5, -0.5, 0.10001};
	my_math::vec3 vec5 = {1e-307, 1e-307, 0.10001};
	my_math::vec3 vec6 = {-1e-307, -1e-307, 0.10001};
	my_math::vec3 vec7 = {1e-308, 1e-308, 0.10001};
	my_math::vec3 vec8 = {-1e-308, -1e-308, 0.10001};

	std::cout << std::scientific << std::setprecision (14) << "Source vector 1: " << vec1.x << ", " << vec1.y << ", " << vec1.z << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Source vector 2: " << vec2.x << ", " << vec2.y << ", " << vec2.z << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Source vector 3: " << vec3.x << ", " << vec3.y << ", " << vec3.z << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Source vector 4: " << vec4.x << ", " << vec4.y << ", " << vec4.z << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Source vector 5: " << vec5.x << ", " << vec5.y << ", " << vec5.z << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Source vector 6: " << vec6.x << ", " << vec6.y << ", " << vec6.z << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Source vector 7: " << vec7.x << ", " << vec7.y << ", " << vec7.z << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Source vector 8: " << vec8.x << ", " << vec8.y << ", " << vec8.z << "\n";

	my_math::clamp_vec3 (vec1, 0.1, 1.1);
	my_math::clamp_vec3 (vec2, 0.1, 1.1);
	my_math::clamp_vec3 (vec3, 0.1, 1.1);
	my_math::clamp_vec3 (vec4, 0.1, 1.1);
	my_math::clamp_vec3 (vec5, 0.1, 1.1);
	my_math::clamp_vec3 (vec6, 0.1, 1.1);
	my_math::clamp_vec3 (vec7, 0.1, 1.1);
	my_math::clamp_vec3 (vec8, 0.1, 1.1);

	std::cout << std::scientific << std::setprecision (14) << "\nResult 1: " << vec1.x << ", " << vec1.y << ", " << vec1.z << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Result 2: " << vec2.x << ", " << vec2.y << ", " << vec2.z << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Result 3: " << vec3.x << ", " << vec3.y << ", " << vec3.z << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Result 4: " << vec4.x << ", " << vec4.y << ", " << vec4.z << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Result 5: " << vec5.x << ", " << vec5.y << ", " << vec5.z << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Result 6: " << vec6.x << ", " << vec6.y << ", " << vec6.z << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Result 7: " << vec7.x << ", " << vec7.y << ", " << vec7.z << "\n";
	std::cout << std::scientific << std::setprecision (14) << "Result 8: " << vec8.x << ", " << vec8.y << ", " << vec8.z << "\n";

	return 0;
}
