#include <iostream>
#include "Vector2.h"

void PrintVector(Vector2 v) {
	std::cout << v.x << ", " << v.y << '\n';
}

int main()
{
	Vector2 first{ 5.f, 10.f };
	Vector2 second{ 15.f, 5.f };
	Vector2 result{ Add(first, second) };
	
	std::cout << "== Add ==\n";
	std::cout << "First vector: ";
	PrintVector(first);
	std::cout << "Second vector: ";
	PrintVector(second);
	std::cout << "Result: ";
	PrintVector(result);
	
	std::cout << "\n=====================\n\n";

	result = Subtract(first, second);

	std::cout << "== Subtract ==\n";
	std::cout << "First vector: ";
	PrintVector(first);
	std::cout << "Second vector: ";
	PrintVector(second);
	std::cout << "Result: ";
	PrintVector(result);
	
	std::cout << "\n=====================\n\n";

	float scalar{ 2.f };
	result = Scale(first, scalar);

	std::cout << "== Scale ==\n";
	std::cout << "First vector: ";
	PrintVector(first);
	std::cout << "Scalar: " << scalar << '\n';
	std::cout << "Result: ";
	PrintVector(result);
}
