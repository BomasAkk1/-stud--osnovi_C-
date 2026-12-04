#include <iostream>

int main() {
	
	int light;
	int delta;
	int& control = light;
	const int& display = light;

	std::cin >> light;
	std::cin >> delta;

	std::cout << light << " " << display << std::endl;
	control += delta;
	std::cout << light << " " << display;
}
