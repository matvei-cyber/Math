cmake_minimum_required (VERSION 4.0)
project ("Math" LANGUAGES CXX)

set (CMAKE_CXX_STANDARD 23)
set (CMAKE_CXX_STANDARD_REQUIRED ON)
set (CMAKE_CXX_EXTENSIONS OFF)

set (CMAKE_MSVC_RUNTIME_LIBRARY "MultiThreaded$<$<CONFIG:Debug>:Debug>")

add_executable (${PROJECT_NAME}
	"${CMAKE_CURRENT_SOURCE_DIR}/math.cpp"
	"${CMAKE_CURRENT_SOURCE_DIR}/tests/funcs/clamping/non-const/clamp_value.cpp"
)

target_include_directories (${PROJECT_NAME} PRIVATE
	"${CMAKE_CURRENT_SOURCE_DIR}"
)

target_compile_options (${PROJECT_NAME} PRIVATE
	/W4
	/favor:INTEL64
	/arch:AVX2

	$<$<CONFIG:Debug>:
		/Od
		/Ob0
	>

	$<$<CONFIG:RelWithDebInfo>:
		/O2
		/Ob0
	>

	$<$<CONFIG:Release>:
		/O2
		/Ob3
	>
)
