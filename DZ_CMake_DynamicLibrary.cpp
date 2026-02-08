// DZ_CMake_DynamicLibrary.cpp: определяет точку входа для приложения.
//

#include <iostream>
#include <Windows.h>
#include "DynamicLibrary.h"

int main(){
	SetConsoleOutputCP(1251);
	SetConsoleCP(1251);
	setlocale(LC_ALL, "RU");

	std::string Name;
	Leaver DynLib;
	std::cout << "Введите имя: ";
	std::cin >> Name;
	std::cout << DynLib.leave(Name);
	system("pause");

	return 0;
}
