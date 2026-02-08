# CMakeList.txt: проект CMake для DZ_CMake_DynamicLibrary; включите исходный код и определения,
# укажите здесь логику для конкретного проекта.
#
cmake_minimum_required (VERSION 3.8)

# Включение горячей перезагрузки для компиляторов MSVC, если поддерживается.
if (POLICY CMP0141)
  cmake_policy(SET CMP0141 NEW)
  set(CMAKE_MSVC_DEBUG_INFORMATION_FORMAT "$<IF:$<AND:$<C_COMPILER_ID:MSVC>,$<CXX_COMPILER_ID:MSVC>>,$<$<CONFIG:Debug,RelWithDebInfo>:EditAndContinue>,$<$<CONFIG:Debug,RelWithDebInfo>:ProgramDatabase>>")
endif()

project ("DZ_CMake_DynamicLibrary")

# Добавьте источник в исполняемый файл этого проекта.
add_library (DynamicLibrary SHARED "DynamicLibrary.h" "DynamicLibrary.cpp")
add_executable (DZ_CMake_DynamicLibrary "DZ_CMake_DynamicLibrary.cpp" )
target_link_libraries (DZ_CMake_DynamicLibrary DynamicLibrary)

if (CMAKE_VERSION VERSION_GREATER 3.12)
  set_property(TARGET DZ_CMake_DynamicLibrary PROPERTY CXX_STANDARD 20)
endif()

# TODO: Добавьте тесты и целевые объекты, если это необходимо.
