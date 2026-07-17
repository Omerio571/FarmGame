#pragma once

#include "raylib.h"
#include "raymath.h"

#include "Config.h"

#include <iostream>;

class CameraController
{
public:
	bool InitCamera();
	Vector2 currentMousePos();
	Vector2 tilePos(Vector2 mouseGamePos);
	void moveCamera();
	void zoomCamera();
	const Camera2D GetCamera() const;

private:
	Camera2D camera{};

	Vector2 prePos{};
	Vector2 currentPos{};
	Vector2 postPos{};
};