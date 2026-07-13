#pragma once

#include "raylib.h"

class CameraController
{
public:
	const Camera2D GetCamera() const;

private:
	Camera2D camera;

};