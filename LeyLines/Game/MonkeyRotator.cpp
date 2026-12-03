//
// Created by chaoscatalyst on 02-12-2025.
//

#include "MonkeyRotator.h"

#include "Core/Transform.h"

void MonkeyRotator::Update(float deltaTime) {
    transform->Rotate(glm::vec3(0.0f, deltaTime * 100, 0.0f));
}
