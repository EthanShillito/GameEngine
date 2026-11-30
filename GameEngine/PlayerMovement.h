#pragma once
#include "Component.h"
#include "Camera.h"

enum MovementDirection
{
	FORWARD,
	BACKWARD,
	LEFT,
	RIGHT
};


class PlayerMovement : public Component
{
public:
	float moveSpeed;

private:
	Camera* playerCamera = nullptr;

public:
	PlayerMovement(float speed = 10.0f);

	void SetParent(GameObject* parent) override;

	void MoveInput(MovementDirection direction, float deltaTime);
};

