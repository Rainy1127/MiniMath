#include <iostream>
#include "Vector2.h"

int main()
{
	Vector2 first{ 5.f, 10.f };
	Vector2 second{ 15.f, 5.f };
	Vector2 result{ Add(first, second) };
	
	std::cout << "== Add ==\n";
	std::cout << "First vector: " << first.x << ", " << first.y << '\n';
	std::cout << "Second vector: " << second.x << ", " << second.y << '\n';
	std::cout << "Result: " << result.x << ", " << result.y << '\n';
}
