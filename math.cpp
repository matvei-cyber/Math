#include "math.hpp"


namespace my_math
{
	Fraction::Fraction (const double numerator_value, const double denominator_value) noexcept : numerator (numerator_value), denominator (denominator_value) {}

	double Fraction::to_decimal () const noexcept
	{
		if ((my_math::abs (numerator) > double_min) && (my_math::abs (denominator) > double_min))
		{
			return numerator / denominator;
		}

		if (my_math::abs (numerator) < double_min)
		{
			return 0.0;
		}

		return NAN;
	}

	Fraction Fraction::operator- () const noexcept
	{
		return Fraction
		{
			-(this -> numerator),
			this -> denominator
		};
	}

	Fraction Fraction::inverted () const noexcept
	{
		return Fraction
		{
			this -> denominator,
			this -> numerator
		};
	}

	void Fraction::invert () noexcept
	{
		*this = this -> inverted ();
	}


	Fraction Fraction::operator+ (const Fraction& other) const noexcept
	{
		Fraction temp1 = *this;
		Fraction temp2 = other;
		const double common_denominator = temp1.denominator * temp2.denominator;

		temp1.numerator *= temp2.denominator;
		temp2.numerator *= temp1.denominator;

		return Fraction
		{
			temp1.numerator + temp2.numerator,
			common_denominator
		};
	}

	void Fraction::operator+= (const Fraction& other) noexcept
	{
		*this = *this + other;
	}


	Fraction Fraction::operator- (const Fraction& other) const noexcept
	{
		return *this + (-other);
	}

	void Fraction::operator-= (const Fraction& other) noexcept
	{
		*this = *this - other;
	}


	Fraction Fraction::mul (const double num) const noexcept
	{
		return Fraction
		{
			numerator * num,
			denominator
		};
	}

	void Fraction::mul_rw (const double num) noexcept
	{
		*this = this -> mul (num);
	}


	Fraction Fraction::mul_num_denum (const double num) const noexcept
	{
		return Fraction
		{
			numerator * num,
			denominator * num
		};
	}

	void Fraction::mul_num_denum_rw (const double num) noexcept
	{
		*this = this -> mul_num_denum (num);
	}


	Fraction Fraction::operator* (const Fraction& other) const noexcept
	{
		return Fraction
		{
			this -> numerator * other.numerator,
			this -> denominator * other.denominator
		};
	}

	void Fraction::operator*= (const Fraction& other) noexcept
	{
		*this = *this * other;
	}


	Fraction Fraction::div (const double num) const noexcept
	{
		if (my_math::abs (num) > double_min)
		{
			const double inv_num = 1.0 / num;

			return Fraction
			{
				this -> numerator * inv_num,
				this -> denominator
			};
		}

		return Fraction
		{
			NAN,
			NAN
		};
	}

	void Fraction::div_rw (const double num) noexcept
	{
		*this = this -> div (num);
	}

	Fraction Fraction::div_num_denum (const double num) const noexcept
	{
		if (my_math::abs (num) > double_min)
		{
			const double inv_num = 1.0 / num;

			return Fraction
			{
				numerator * inv_num,
				denominator * inv_num
			};
		}

		return Fraction
		{
			NAN,
			NAN
		};
	}

	void Fraction::div_num_denum_rw (const double num) noexcept
	{
		*this = this -> div_num_denum (num);
	}

	Fraction Fraction::operator/ (const Fraction& other) const noexcept
	{
		return *this * other.inverted ();
	}

	void Fraction::operator/= (const Fraction& other) noexcept
	{
		*this = *this / other;
	}




	vec2::vec2 () noexcept : x (0.0), y (0.0) {}
	vec2::vec2 (const double x_value, const double y_value) noexcept : x (x_value), y (y_value) {}


	vec2 vec2::operator- () const noexcept
	{
		return vec2
		{
			-(this -> x),
			-(this -> y)
		};
	}


	vec2 vec2::add (const vec2& other) const noexcept
	{
		return vec2
		{
			this -> x + other.x,
			this -> y + other.y
		};
	}

	void vec2::add_rw (const vec2& other) noexcept
	{
		*this = this -> add (other);
	}


	vec2 vec2::sub (const vec2& other) const noexcept
	{
		return vec2
		{
			this -> x - other.x,
			this -> y - other.y
		};
	}

	void vec2::sub_rw (const vec2& other) noexcept
	{
		*this = this -> sub (other);
	}


	vec2 vec2::mul (const double num) const noexcept
	{
		return vec2
		{
			this -> x * num,
			this -> y * num
		};
	}

	void vec2::mul_rw (const double num) noexcept
	{
		*this = this -> mul (num);
	}


	vec2 vec2::operator* (const vec2& other) const noexcept
	{
		return vec2
		{
			this -> x * other.x,
			this -> y * other.y
		};
	}

	void vec2::operator*= (const vec2& other) noexcept
	{
		*this = *this * other;
	}


	vec2 vec2::div (const double num) const noexcept
	{
		if (my_math::abs (num) > double_min)
		{
			const double inv_num = 1.0 / num;

			return vec2
			{
				this -> x * inv_num,
				this -> y * inv_num
			};
		}

		return vec2
		{
			NAN,
			NAN
		};
	}

	void vec2::div_rw (const double num) noexcept
	{
		*this = this -> div (num);
	}


	vec2 vec2::inv_vec () const noexcept
	{
		if
		(
			(my_math::abs (this -> x) > double_min) &&
			(my_math::abs (this -> y) > double_min)
		)
		{
			return vec2
			{
				1.0 / this -> x,
				1.0 / this -> y
			};
		}

		return vec2
		{
			NAN,
			NAN
		};
	}

	vec2 vec2::operator/ (const vec2& other) const noexcept
	{
		if
		(
			(my_math::abs (other.x) > double_min) &&
			(my_math::abs (other.y) > double_min)
		)
		{
			const vec2 inv_other = other.inv_vec ();
			return *this * inv_other;
		}

		return vec2
		{
			NAN,
			NAN
		};
	}

	void vec2::operator/= (const vec2& other) noexcept
	{
		*this = *this / other;
	}


	double vec2::dot (const vec2& other) const noexcept
	{
		return (this -> x * other.x) + (this -> y * other.y);
	}

	double vec2::cross (const vec2& other) const noexcept
	{
		return (this -> x * other.y) - (this -> y * other.x);
	}

	double vec2::length_sq () const noexcept
	{
		return this -> dot (*this);
	}

	double vec2::length () const noexcept
	{
		const double len_sq = this -> length_sq ();

		if (len_sq > len_cmp_epsilon_sq)
		{
			return my_math::sqrt (len_sq);
		}

		return 0.0;
	}


	vec2 vec2::normalized () const noexcept
	{
		const double len = this -> length_sq ();

		if (len > len_cmp_epsilon_sq)
		{
			return this -> div (my_math::sqrt (len));
		}

		return vec2
		{
			NAN,
			NAN
		};
	}

	void vec2::normalize () noexcept
	{
		*this = this -> normalized ();
	}


	vec2 vec2::right_normal () const noexcept
	{
		return vec2
		{
			this -> y,
			-(this -> x)
		};
	}

	vec2 vec2::left_normal () const noexcept
	{
		return vec2
		{
			-(this -> y),
			this -> x
		};
	}


	bool vec2::operator== (const vec2& other) const noexcept
	{
		return other.sub (*this).length_sq () <= len_cmp_epsilon_sq;
	}

	bool vec2::operator!= (const vec2& other) const noexcept
	{
		return !(*this == other);
	}




	vec3::vec3 () noexcept : x (0.0), y (0.0), z (0.0) {}
	vec3::vec3 (const double x_value, const double y_value, const double z_value) noexcept : x (x_value), y (y_value), z (z_value) {}


	vec3 vec3::operator- () const noexcept
	{
		return vec3
		{
			-(this -> x),
			-(this -> y),
			-(this -> z)
		};
	}


	vec3 vec3::add (const vec3& other) const noexcept
	{
		return vec3
		{
			this -> x + other.x,
			this -> y + other.y,
			this -> z + other.z
		};
	}

	void vec3::add_rw (const vec3& other) noexcept
	{
		*this = this -> add (other);
	}


	vec3 vec3::sub (const vec3& other) const noexcept
	{
		return vec3
		{
			this -> x - other.x,
			this -> y - other.y,
			this -> z - other.z
		};
	}

	void vec3::sub_rw (const vec3& other) noexcept
	{
		*this = this -> sub (other);
	}


	vec3 vec3::mul (const double num) const noexcept
	{
		return vec3
		{
			this -> x * num,
			this -> y * num,
			this -> z * num
		};
	}

	void vec3::mul_rw (const double num) noexcept
	{
		*this = this -> mul (num);
	}


	vec3 vec3::operator* (const vec3& other) const noexcept
	{
		return vec3
		{
			this -> x * other.x,
			this -> y * other.y,
			this -> z * other.z
		};
	}

	void vec3::operator*= (const vec3& other) noexcept
	{
		*this = *this * other;
	}


	vec3 vec3::div (const double num) const noexcept
	{
		if (my_math::abs (num) > double_min)
		{
			const double inv_num = 1.0 / num;

			return vec3
			{
				this -> x * inv_num,
				this -> y * inv_num,
				this -> z * inv_num
			};
		}

		return vec3
		{
			NAN,
			NAN,
			NAN
		};
	}

	void vec3::div_rw (const double num) noexcept
	{
		*this = this -> div (num);
	}


	vec3 vec3::inv_vec () const noexcept
	{
		if
			(
			(my_math::abs (this -> x) > double_min) &&
			(my_math::abs (this -> y) > double_min) &&
			(my_math::abs (this -> z) > double_min)
			)
		{
			return vec3
			{
				1.0 / this -> x,
				1.0 / this -> y,
				1.0 / this -> z
			};
		}

		return vec3
		{
			NAN,
			NAN,
			NAN
		};
	}

	vec3 vec3::operator/ (const vec3& other) const noexcept
	{
		if
		(
			(my_math::abs (other.x) > double_min) &&
			(my_math::abs (other.y) > double_min) &&
			(my_math::abs (other.z) > double_min)
		)
		{
			const vec3 inv_other =
			{
				1.0 / other.x,
				1.0 / other.y,
				1.0 / other.z
			};

			return *this * inv_other;
		}

		return vec3
		{
			NAN,
			NAN,
			NAN
		};
	}

	void vec3::operator/= (const vec3& other) noexcept
	{
		*this = *this / other;
	}


	double vec3::dot (const vec3& other) const noexcept
	{
		return (this -> x * other.x) + (this -> y * other.y) + (this -> z * other.z);
	}

	vec3 vec3::cross (const vec3& other) const noexcept
	{
		return vec3
		{
			(this -> y * other.z) - (this -> z * other.y),
			(this -> z * other.x) - (this -> x * other.z),
			(this -> x * other.y) - (this -> y * other.x)
		};
	}

	double vec3::length_sq () const noexcept
	{
		return this -> dot (*this);
	}

	double vec3::length () const noexcept
	{
		const double len_sq = this -> length_sq ();

		if (len_sq > len_cmp_epsilon_sq)
		{
			return my_math::sqrt (len_sq);
		}

		return 0.0;
	}


	vec3 vec3::normalized () const noexcept
	{
		const double len = this -> length_sq ();

		if (len > len_cmp_epsilon_sq)
		{
			return this -> div (my_math::sqrt (len));
		}

		return vec3
		{
			NAN,
			NAN,
			NAN
		};
	}

	void vec3::normalize () noexcept
	{
		*this = this -> normalized ();
	}


	bool vec3::operator== (const vec3& other) const noexcept
	{
		return other.sub (*this).length_sq () <= len_cmp_epsilon_sq;
	}

	bool vec3::operator!= (const vec3& other) const noexcept
	{
		return !(*this == other);
	}




	double frac_part (const double num) noexcept
	{
		return num - static_cast <double> (static_cast <std::int64_t> (num));
	}

	double floored (const double num) noexcept
	{
		if (num > double_min)
		{
			if (frac_part (num) < double_min)
			{
				return num;
			}

			return num - frac_part (num);
		}

		if (num < -double_min)
		{
			if (frac_part (num) > -double_min)
			{
				return num;
			}

			return num - frac_part (num) - 1.0;
		}

		return 0.0;
	}

	double ceiled (const double num) noexcept
	{
		if (num > double_min)
		{
			if (frac_part (num) < double_min)
			{
				return num;
			}

			return num - frac_part (num) + 1.0;
		}

		if (num < -double_min)
		{
			if (frac_part (num) > -double_min)
			{
				return num;
			}

			return num - frac_part (num);
		}

		return 0.0;
	}

	double rounded (const double num) noexcept
	{
		if (num > double_min)
		{
			if (frac_part (num) < 0.5)
			{
				return floored (num);
			}

			return ceiled (num);
		}

		if (num < -double_min)
		{
			if (std::fabs (frac_part (num)) < 0.5)
			{
				return ceiled (num);
			}

			return floored (num);
		}

		return 0.0;
	}




	void floor (double& num) noexcept
	{
		num = floored (num);
	}

	void ceil (double& num) noexcept
	{
		num = ceiled (num);
	}

	void round (double& num) noexcept
	{
		num = rounded (num);
	}




	double clamped_value (const double value, const double min, const double max) noexcept
	{
		if (value > max)
		{
			return max;
		}

		if (value < min)
		{
			return min;
		}

		return value;
	}

	vec2 clamped_vec2 (const vec2& vec, const double min, const double max) noexcept
	{
		return vec2
		{
			clamped_value (vec.x, min, max),
			clamped_value (vec.y, min, max)
		};
	}

	vec3 clamped_vec3 (const vec3& vec, const double min, const double max) noexcept
	{
		return vec3
		{
			clamped_value (vec.x, min, max),
			clamped_value (vec.y, min, max),
			clamped_value (vec.z, min, max)
		};
	}




	void clamp_value (double& value, const double min, const double max) noexcept
	{
		value = clamped_value (value, min, max);
	}

	void clamp_vec2 (vec2& vec, const double min, const double max) noexcept
	{
		vec = clamped_vec2 (vec, min, max);
	}

	void clamp_vec3 (vec3& vec, const double min, const double max) noexcept
	{
		vec = clamped_vec3 (vec, min, max);
	}




	double linear_RGB_to_sRGB_channel (const double channel_value, const double accuracy) noexcept
	{
		const double clamped_chennel_value = clamped_value (channel_value, 0.0, 1.0);

		if (channel_value > 0.0031308)
		{
			return 12.92 * clamped_chennel_value;
		}

		const double a = 0.055;
		return ((a + 1.0) * my_math::pow (clamped_chennel_value, 1.0 / 2.4, accuracy)) - a;
	}

	my_math::vec3 linear_RGB_to_sRGB_color (const my_math::vec3& color, const double accuracy) noexcept
	{
		return my_math::vec3
		{
			linear_RGB_to_sRGB_channel (color.x, accuracy),
			linear_RGB_to_sRGB_channel (color.y, accuracy),
			linear_RGB_to_sRGB_channel (color.z, accuracy)
		};
	}




	void convert_linear_RGB_to_sRGB_channel (double& channel, const double accuracy) noexcept
	{
		channel = linear_RGB_to_sRGB_channel (channel, accuracy);
	}

	void convert_linear_RGB_to_sRGB_color (my_math::vec3& color, const double accuracy) noexcept
	{
		color = linear_RGB_to_sRGB_color (color, accuracy);
	}




	double inv_num (const double num) noexcept
	{
		if (my_math::abs (num) > double_min)
		{
			return 1.0 / num;
		}

		return NAN;
	}

	double integral (double (*func)(double), const double a, const double b, const std::uint64_t n) noexcept
	{
		double area = 0;
		const double step = (b - a) / static_cast <double> (n);

		for (int i = 0; i < n; i ++)
		{
			area += func (a + ((static_cast <double> (i) + 0.5) * step)) * step;
		}

		return area;
	}

	double e_to_pow (const double pow, const double accuracy) noexcept
	{
		double sum = 0.0;
		double new_part;
		std::uint64_t i = 0;

		while (true)
		{
			new_part = my_math::int_pow (pow, i) / my_math::fac (i);

			if (my_math::abs (new_part) >= accuracy)
			{
				sum += new_part;
				i ++;
				continue;
			}

			return sum;
		}
	}

	double ln (const double num, const double accuracy) noexcept
	{
		if (num > cmp_epsilon)
		{
			return integral (inv_num, 1.0, num, inv_num (accuracy));
		}

		return NAN;
	}




	double abs (const double num) noexcept
	{
		if (num < -double_min)
		{
			return -num;
		}

		if (num > double_min)
		{
			return num;
		}

		return 0.0;
	}

	double mod (const double num, const double mod_num) noexcept
	{
		double mid_num = num / mod_num;
		floor (mid_num);
		mid_num *= mod_num;
		return num - mid_num;
	}

	double fac (const std::uint64_t num) noexcept
	{
		double prod = 1.0;

		for (std::uint64_t i = 2; i <= num; i ++)
		{
			prod *= static_cast <double> (i);
		}

		return prod;
	}

	double int_pow (const double num, const std::int64_t pow) noexcept
	{
		if (pow == 0)
		{
			return 1.0;
		}

		double prod = 1;

		if (pow > 0)
		{
			for (std::uint64_t i = 0; i < static_cast <std::uint64_t> (std::abs (pow)); i ++)
			{
				prod *= num;
			}

			return prod;
		}

		for (std::uint64_t i = 0; i < static_cast <std::uint64_t> (std::abs (pow)); i++)
		{
			prod /= num;
		}

		return prod;
	}

	double pow (const double num, const double pow, const double accuracy) noexcept
	{
		return e_to_pow (ln (num, accuracy) * pow, accuracy);
	}

	double sqrt (const double num) noexcept
	{
		const __m128d vec = _mm_set_sd (num);
		const __m128d res = _mm_sqrt_sd (vec, vec);
		return _mm_cvtsd_f64 (res);
	}

	//double sin (const double angle, const double accuracy) noexcept
	//{
	//	std::int64_t i = 0;
	//	double apprx = 0;
	//	const double clamped_angle = my_math::mod (angle, 2.0 * pi);

	//	while (true)
	//	{
	//		const double new_part =
	//			(my_math::pow (-1.0, i) *
	//			my_math::pow (clamped_angle, (2 * i) + 1)) /
	//			fac (static_cast <std::uint64_t> ((2 * i) + 1));

	//		if (my_math::abs (new_part) >= accuracy)
	//		{
	//			apprx += new_part;
	//			i ++;
	//			continue;
	//		}

	//		break;
	//	}

	//	return apprx;
	//}

	//double cos (const double angle, const double accuracy) noexcept
	//{
	//	std::int64_t i = 0;
	//	double apprx = 0;
	//	const double clamped_angle = my_math::mod (angle, 2.0 * pi);

	//	while (true)
	//	{
	//		const double new_part =
	//			(my_math::pow (-1.0, i) *
	//			my_math::pow (clamped_angle, 2 * i)) /
	//			fac (static_cast <std::uint64_t> (2 * i));

	//		if (my_math::abs (new_part) >= accuracy)
	//		{
	//			apprx += new_part;
	//			i ++;
	//			continue;
	//		}

	//		break;
	//	}

	//	return apprx;
	//}

	//double tan (const double angle, const double accuracy) noexcept
	//{
	//	return sin (angle, accuracy) / cos (angle, accuracy);
	//}

	//double calc_pi (const double accuracy) noexcept
	//{
	//	double apprx = 3.0;
	//	std::uint64_t i = 1;

	//	while (true)
	//	{
	//		const double new_part =
	//			(4.0 * my_math::pow (-1.0, static_cast <std::int64_t> (i - 1))) /
	//			static_cast <double> ((2 * i) * ((2 * i) + 1) * ((2 * i) + 2));

	//		if (my_math::abs (new_part) >= accuracy)
	//		{
	//			apprx += new_part;
	//			i ++;
	//			continue;
	//		}

	//		break;
	//	}

	//	return apprx;
	//}

	//double calc_e (const double accuracy) noexcept
	//{
	//	double apprx = 0;
	//	std::uint64_t i = 0;

	//	while (true)
	//	{
	//		 const double new_part = 1.0 / fac (i);

	//		 if (new_part >= accuracy)
	//		 {
	//			 apprx += new_part;
	//			 i ++;
	//			 continue;
	//		 }

	//		 break;
	//	}

	//	return apprx;
	//}




	//double deg_to_rad (const double deg_value) noexcept
	//{
	//	return (deg_value * pi) / 180.0;
	//}

	//double rad_to_deg (const double rad_value) noexcept
	//{
	//	return (rad_value * 180.0) / pi;
	//}




	//namespace random
	//{
	//	double rand_num_normalized () noexcept
	//	{
	//		std::uint64_t rand = 0;

	//		while (true)
	//		{
	//			if (_rdseed64_step (&rand))
	//			{
	//				return rand * inv_uint64_t_max;
	//			}

	//			_mm_pause ();
	//		}
	//	}

	//	double rand_num_in_interval (const double min, const double max) noexcept
	//	{
	//		const double rand = rand_num_normalized ();
	//		const double interval = max - min;
	//		const double shift = rand * interval;
	//		return min + shift;
	//	}

	//	bool probability_test (const double prob) noexcept
	//	{
	//		const double rand = rand_num_normalized ();
	//		return rand <= prob;
	//	}

	//	vec2 rand_uniform_circle_vec (const double accuracy) noexcept
	//	{
	//		const double theta = rand_num_in_interval (0.0, 2.0 * pi);

	//		return vec2
	//		{
	//			my_math::cos (theta, accuracy),
	//			my_math::sin (theta, accuracy)
	//		};
	//	}

	//	vec3 rand_sphere_vec_unit_norm (const double accuracy) noexcept
	//	{
	//		vec2 circle_vec = rand_uniform_circle_vec (accuracy);
	//		const double z = rand_num_in_interval (-1.0, 1.0);
	//		const double r = my_math::sqrt (1.0 - (z * z));

	//		return vec3
	//		{
	//			r * circle_vec.x,
	//			r * circle_vec.y,
	//			z
	//		};
	//	}

	//	double MC_sqrt (const double num, const double accuracy) noexcept
	//	{
	//		double min = 0.0;
	//		double max = (0.075 * num) + 3.334;
	//		double guess;

	//		while (true)
	//		{
	//			if ((max - min) >= accuracy)
	//			{
	//				guess = rand_num_in_interval (min, max);

	//				if (my_math::int_pow (guess, 2) > num)
	//				{
	//					max = guess;
	//				}

	//				if (my_math::int_pow (guess, 2) < num)
	//				{
	//					min = guess;
	//				}

	//				continue;
	//			}

	//			return (min + max) / 2.0;
	//		}
	//	}
	//}
}
