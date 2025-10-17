#include <iostream>
#include <iomanip>

bool isDecrease(int* array, size_t array_size);
void printArray(int* array, size_t array_size);

template<typename T>
T isDecrease(T* array, size_t array_size);

template<typename T>
T printArray(T* array, size_t array_size);

int main() {
	const size_t array_size = 10;
	int array[array_size] = { 10,9,8,7,6,5,4,3,2,1 };
	char c_array[array_size] = { '9', '8','7', '6', '5', '4', '3','2', '1', '0' };
	
	
	std::cout << "Array : ";
	printArray(array, array_size);
	bool is_decrease = isDecrease(array, array_size);
	std::cout << "Is Decrease? - ";
	std::cout << is_decrease << std::endl;

	std::cout << std::endl;

	std::cout << "Array<char> : ";
	printArray(c_array, array_size);
	bool is_decrease_t = isDecrease(c_array, array_size);
	std::cout << "Is Decrease?<char> - ";
	std::cout << is_decrease_t << std::endl;

	return 0;
}

void printArray(int* array, size_t array_size) {
	for (int i = 0; i < array_size; i++) {
		std::cout << array[i] << std::setw(4);
	}
	std::cout << std::endl;
}

bool isDecrease(int* array, size_t array_size) {
	for (int i = 1; i < array_size; i++) {
		if (array[i - 1] >= array[i]) {
			continue;
		}
		else {
			return 0;
		}
	}
	return 1;
}

template<typename T>
T printArray(T* array, size_t array_size) {
	for (int i = 0; i < array_size; i++) {
		std::cout << array[i] << std::setw(4);
	}
	std::cout << std::endl;

	return NULL;
}

template<typename T>
T isDecrease(T* array, size_t  array_size) {
	for (int i = 1; i < array_size; i++) {
		if (array[i - 1] >= array[i]) {
			continue;
		}
		else {
			return 0;
		}
	}

	return 1;
}