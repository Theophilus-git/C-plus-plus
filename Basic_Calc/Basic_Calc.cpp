// Basic_Calc.cpp : This is a basic calculator functions .
//

#include <iostream>
#include<cmath>

int main() {
	double num1;
	double num2;
	char op;
	double final_results;

	std::cout << "Enter number: ";
	std::cin >> num1;

	std::cout << "Enter number: ";
	std::cin >> num2;

	std::cout << "Enter operator: ";
	std::cin >> op;

	if (op == '+') {
		final_results = num1 + num2;
	}
	else if (op == '-') {
		final_results = num1 - num2;
	}
	else if (op == '/') {
		if (num2 != 0) {
			final_results = num1 / num2;
		}
		else {
			std::cout << "Erro: Division by Zero";
		}
	}
	else if (op == '*') {
		final_results = num1 * num2;
	}
	else {
		std::cout << "Invalid input";
	}

	std::cout << "Final results: " << final_results;

}
