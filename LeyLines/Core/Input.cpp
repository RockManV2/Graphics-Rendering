
#include "Input.h"

#include <cstdio>

GLFWwindow* Input::window = nullptr;

float Input::mouseX = 0.0;
float Input::mouseY = 0.0;
float Input::mouseDeltaX = 0.0;
float Input::mouseDeltaY = 0.0;

void Input::SetWindow(GLFWwindow *newWindow) {
    window = newWindow;
}

bool Input::GetKeyDown(int key) {
    if (glfwGetKey(window, key) == GLFW_PRESS) {
        return true;
    }
    return false;
}

void Input::CursorCallback(GLFWwindow*, double x, double y) {
    mouseDeltaX += x - mouseX;
    mouseDeltaY += y - mouseY;
    mouseX = x;
    mouseY = y;
}

void Input::EndOfFrame()
{
    mouseDeltaX = mouseDeltaY = 0;
}

glm::vec2 Input::GetMouseDelta()
{
    return glm::vec2(mouseDeltaX, mouseDeltaY);
}
