#include <iostream>
#include <Windows.h>



void counting_function()
{
	setlocale(LC_ALL, "rus");
	
	static int function{};
	
	
	std::cout << "Количество выводов функции counting_function " << ++function << std::endl;

	return;
	
}




int main(int argc, char** argv)
{
	for (int i = 0; i < 15; i++)
	{
		counting_function();
	}
	return EXIT_SUCCESS;
}

