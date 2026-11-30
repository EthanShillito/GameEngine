#include "Component.h"
#include "GameObject.h"

#include <iostream>

void Component::SetParent(GameObject* parent) {
	this->parent = parent;
}

void Component::SetParentTransform(Transform parentTransform) {
	this->parentTransform = parentTransform;
}

Transform Component::GetWorldTransform() {
	return parentTransform + localTransform;
}