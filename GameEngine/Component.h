#ifndef component_h
#define component_h
#include "Transform.h"

class GameObject;

class Component
{
private:
	Transform parentTransform; //can rework to just use the method in parent now

protected:
	Transform localTransform;

	GameObject* parent;
public:
	virtual void SetParent(GameObject* parent);

	virtual void SetParentTransform(Transform parentTransform);

	Transform GetWorldTransform();
};

#endif


