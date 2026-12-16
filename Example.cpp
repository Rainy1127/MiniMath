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
	std::cout << "Vector: ";
	PrintVector(first);
	std::cout << "Scalar: " << scalar << '\n';
	std::cout << "Result: ";
	PrintVector(result);

	std::cout << "\n=====================\n\n";

	Vector2 third{ 3.f, 4.f };
	float length{ Length(third) };

	std::cout << "== Length ==\n";
	std::cout << "Vector: ";
	PrintVector(third);
	std::cout << "Length: " << length << '\n';

	std::cout << "\n=====================\n\n";

	result = Normalize(third);
	Vector2 zero{};

	std::cout << "== Normalize ==\n";
	std::cout << "Vector: ";
	PrintVector(third);
	std::cout << "Normalized: ";
	PrintVector(result);
	std::cout << "Length after normalization: " << Length(result) << '\n';
	std::cout << "Normalized zero vector: ";
	PrintVector(Normalize(zero));

}
