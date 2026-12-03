
#include "../Game/Movement.h"

#include <GLFW/glfw3.h>

#include "../Core/Camera.h"
#include "../Core/Transform.h"
#include "../Core/Input.h"


void Movement::Update(float deltaTime) {
    
    glm::vec2 delta = Input::GetMouseDelta();
    transform->Rotate(glm::vec3(-delta.y * sensitivity, -delta.x * sensitivity, 0.0f));
    transform->SetEulerAngles(glm::vec3(glm::vec2(transform->GetEulerAngles()), 0.0f));
    
    if (Input::GetKeyDown(GLFW_KEY_W)) {
        Camera::GetActive()->transform->Translate(transform->GetForward() * deltaTime * 10.0f);
    }
    if (Input::GetKeyDown(GLFW_KEY_S)) {
        Camera::GetActive()->transform->Translate(-transform->GetForward() * deltaTime * 10.0f);
    }
    if (Input::GetKeyDown(GLFW_KEY_A)) {
        Camera::GetActive()->transform->Translate(transform->GetLeft() * deltaTime * 10.0f);
    }
    if (Input::GetKeyDown(GLFW_KEY_D)) {
        Camera::GetActive()->transform->Translate(-transform->GetLeft() * deltaTime * 10.0f);
    }
    if (Input::GetKeyDown(GLFW_KEY_Q)) {
        Camera::GetActive()->transform->Translate(transform->GetUp() * deltaTime * 10.0f);
    }
    if (Input::GetKeyDown(GLFW_KEY_E)) {
        Camera::GetActive()->transform->Translate(-transform->GetUp() * deltaTime * 10.0f);
    }
}