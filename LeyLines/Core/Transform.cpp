
#include "Transform.h"


#define GLM_ENABLE_EXPERIMENTAL
#include <glm/ext/matrix_transform.hpp>
#include <glm/gtx/matrix_decompose.hpp>
#include <glm/glm.hpp>
#include <glm/gtc/quaternion.hpp>

void Transform::Translate(glm::vec3 translation) {
    position += translation;
}

void Transform::Rotate(glm::vec3 degrees) {
    glm::quat delta = glm::quat(glm::radians(degrees));
    rotation = glm::normalize(delta * rotation);
}

void Transform::SetEulerAngles(const glm::vec3& degrees) {
    rotation = glm::quat(glm::radians(degrees));    
}

glm::vec3 Transform::GetEulerAngles() {
    return glm::degrees(glm::eulerAngles(rotation));
}

glm::vec3 Transform::GetForward() {
    return glm::normalize(rotation * glm::vec3(0.0f, 0.0f, -1.0f));
}

glm::vec3 Transform::GetLeft() {
    return glm::normalize(rotation * glm::vec3(-1.0f, 0.0f, 0.0f));
}

glm::vec3 Transform::GetUp() {
    return glm::normalize(rotation * glm::vec3(0.0f, 1.0f, 0.0f));
}

glm::mat4 Transform::GetModelMatrix() const {
    return glm::translate(glm::mat4(1.0f), position)
         * glm::mat4_cast(rotation)
         * glm::scale(glm::mat4(1.0f), scale);
}

void Transform::Update(float /*deltaTime*/) {
    rotation = glm::normalize(rotation);
    modelMatrix = GetModelMatrix();
}
