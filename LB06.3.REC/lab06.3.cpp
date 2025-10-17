#include <iostream>
#include <iomanip>

bool isDecrease(int i, int* array, size_t array_size);
void printArray(int i, int* array, size_t array_size);

template<typename T>
T isDecrease(int i, T* array, size_t array_size);

template<typename T>
T printArray(int i, T* array, size_t array_size);

int main() {
	const size_t array_size = 10;
	int array[array_size] = { 10,9,8,7,6,5,4,3,2,1 };
	char c_array[array_size] = { '9', '8','7', '6', '5', '4', '3','2', '1', '0' };


	std::cout << "Array : ";
	printArray(0,array, array_size);
	bool is_decrease = isDecrease(1,array, array_size);
	std::cout << "Is Decrease? - ";
	std::cout << is_decrease << std::endl;

	std::cout << std::endl;

	std::cout << "Array<char> : ";
	printArray(0, c_array, array_size);
	bool is_decrease_t = isDecrease(1, c_array, array_size);
	std::cout << "Is Decrease?<char> - ";
	std::cout << is_decrease_t << std::endl;

	return 0;
}

void printArray(int i,int* array, size_t array_size) {
	if (i == array_size) {
		return;
	}
	std::cout << array[i] << std::setw(4);
	printArray(i + 1, array, array_size);
	return;
}

bool isDecrease(int i, int* array, size_t array_size) {
	if (i == array_size) {
		return 1;
	}
	if (array[i - 1] < array[i]) {
		return 0;
	}
	
	return isDecrease(i + 1, array, array_size);
}

template<typename T>
T printArray(int i, T* array, size_t array_size) {
	if (i == array_size) {
		return NULL;
	}
	std::cout << array[i] << std::setw(4);
	printArray(i + 1, array, array_size); 
	return NULL;
}

template<typename T>
T isDecrease(int i, T* array, size_t  array_size) {
	if (i == array_size) {
		return 1;
	}
	if (array[i - 1] < array[i]) {
		return 0; 
	}

	return isDecrease(i + 1,array, array_size);
}