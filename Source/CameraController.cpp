#include "CameraController.h"

bool CameraController::InitCamera()
{
	camera.offset = { 0,0 };
	camera.target = { 0,0 };
	camera.rotation = 0.f;
	camera.zoom = 1.f;

	return true;
}

const Camera2D CameraController::GetCamera() const
{
	return camera;
}
