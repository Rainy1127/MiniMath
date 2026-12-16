#pragma once

struct Vector2 {
	float x{ 0.0f };
	float y{ 0.0f };
};

Vector2 Add(Vector2 a, Vector2 b);
Vector2 Subtract(Vector2 a, Vector2 b);
Vector2 Scale(Vector2 v, float scalar);
float Length(Vector2 v);
Vector2 Normalize(Vector2 v);