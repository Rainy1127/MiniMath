#include "Vector2.h"
#include <cmath>

Vector2 Add(Vector2 a, Vector2 b) {
	return Vector2{ a.x + b.x, a.y + b.y };
}

Vector2 Subtract(Vector2 a, Vector2 b) {
	return Vector2{ a.x - b.x, a.y - b.y };
}

Vector2 Scale(Vector2 v, float scalar) {
	return Vector2{ v.x * scalar, v.y * scalar };
}

float Length(Vector2 v) {
	return std::sqrt(v.x * v.x + v.y * v.y);
}

Vector2 Normalize(Vector2 v) {
	float length{ Length(v) };
	if (length == 0.f)
	{
		return Vector2{};
	}
	return Vector2{ v.x / length, v.y / length };
}