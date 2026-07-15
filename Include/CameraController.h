#pragma once

#include "raylib.h"

class CameraController
{
public:
	const Camera2D GetCamera() const;
	bool InitCamera();

private:
	Camera2D camera{};

};