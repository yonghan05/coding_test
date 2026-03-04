#include <iostream>
#include <string>

int main() {
	int num;
	std::cin >> num;

	std::string str;
	std::cin >> str;

	int result = 0;

	for (int i = 0; i < num; i++){
		result += str[i] - '0';
	}
	std::cout << result << std::endl;
}
