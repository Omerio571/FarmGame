#include "CameraController.h"

bool CameraController::InitCamera()
{
	camera.offset = { 0,0 };
	camera.target = { 0,0 };
	camera.rotation = 0.f;
	camera.zoom = Config::initZoom;

	return true;
}

Vector2 CameraController::currentMousePos()
{
	Vector2 mousePos = GetMousePosition() / camera.zoom;

	Vector2 gameMousePos = mousePos + camera.target;

	return gameMousePos;
}

Vector2 CameraController::tilePos(Vector2 mouseGamePos)
{
	float correctedX = mouseGamePos.x - Config::SHalfWidth;

	float normalizedX = correctedX / Config::SHalfWidth;
	float normalizedY = mouseGamePos.y / Config::SHalfTopHeight;

	float row = (normalizedX + normalizedY) / 2.0f;
	float col = (normalizedY - normalizedX) / 2.0f;

	return
	{
		std::floor(row),
		std::floor(col)
	};
}

void CameraController::moveCamera()
{
	if (IsMouseButtonDown(MOUSE_BUTTON_MIDDLE))
	{
		Vector2 delta = GetMouseDelta();
		delta = Vector2Scale(delta, -1.f / camera.zoom);
		camera.target = Vector2Add(camera.target, delta);
	}
}

void CameraController::zoomCamera()
{
	float midDiffernce = GetMouseWheelMove();

	if (midDiffernce != 0)
	{
		currentPos = GetMousePosition() / camera.zoom;

		camera.zoom += midDiffernce * Config::zoomStep * camera.zoom;
		camera.zoom = Clamp(camera.zoom, Config::minZoom, Config::maxZoom);

		postPos = GetMousePosition() / camera.zoom;

		camera.target += currentPos - postPos;
	}
}

const Camera2D CameraController::GetCamera() const
{
	return camera;
}
