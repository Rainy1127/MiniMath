#include "Vector2.h"

Vector2 Add(Vector2 a, Vector2 b) {
	return Vector2{ a.x + b.x, a.y + b.y };
}

Vector2 Subtract(Vector2 a, Vector2 b) {
	return Vector2{ a.x - b.x, a.y - b.y };
}

Vector2 Scale(Vector2 v, float scalar) {
	return Vector2{ v.x * scalar, v.y * scalar };
}