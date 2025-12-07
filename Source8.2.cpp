#include <iostream>
#include <Windows.h>
#include <iomanip>

namespace additions
{
	int calc(int x, int y) { return x + y; }
}

namespace deduction
{
	int calc(int x, int y) { return x - y; }
}

namespace multiplication
{
	int calc(int x, int y) { return x * y; }
}

namespace division
{
	int calc(int x, int y) { return x / y; }
}



int main(int argc, char** argv) 
{
setlocale(LC_ALL, "rus");

int x{ 6 }, y{ 9 };
std::cout << "x = " << x << ",y = " << y << std::endl;
std::cout <<"Сложение: " << std::setw(3) << additions::calc(x, y) << std::endl;
std::cout <<"Вычитание: " << std::setw(2) << deduction::calc(x, y) << std::endl;
std::cout <<"Умножение: " << std::setw(2) << multiplication::calc(x, y) << std::endl;
std::cout <<"Деление " << std::setw(4) << division::calc(x, y) << std::endl;

return EXIT_SUCCESS;

}




