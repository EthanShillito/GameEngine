#include "PlayerMovement.h"
#include "GameObject.h"

#include <iostream>

PlayerMovement::PlayerMovement(float speed) {
	moveSpeed = speed;
}

void PlayerMovement::SetParent(GameObject* parent) {
	Component::SetParent(parent);

	//get player camera
	playerCamera = nullptr;

	std::vector<Component*> components = parent->getComponents();
	for (int i = 0; i < components.size(); i++) {
		Camera* camera = dynamic_cast<Camera*>(components[i]);
		if (camera) {
			playerCamera = camera;
		}
	}
}

void PlayerMovement::MoveInput(MovementDirection direction, float deltaTime) {
	glm::vec3 delta = glm::vec3();
	if (playerCamera != nullptr) {
		switch (direction)
		{
		case FORWARD:
			delta = playerCamera->GetForwardVector() * deltaTime * moveSpeed;
			break;
		case BACKWARD:
			delta = playerCamera->GetForwardVector() * deltaTime * -moveSpeed;
			break;
		case LEFT:
			delta = playerCamera->GetRightVector() * deltaTime * -moveSpeed;
			break;
		case RIGHT:
			delta = playerCamera->GetRightVector() * deltaTime * moveSpeed;
			break;
		}
	}

	this->parent->addWorldPosition(delta);
}