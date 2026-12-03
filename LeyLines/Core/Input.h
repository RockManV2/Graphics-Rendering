//
// Created by stan on 11/17/25.
//

#ifndef RAWENGINE_INPUT_H
#define RAWENGINE_INPUT_H
#include <GLFW/glfw3.h>
#include <glm/vec2.hpp>


class Input {
public:
    static void SetWindow(GLFWwindow* newWindow);
    static bool GetKeyDown(int key);
    static glm::vec2 MouseTest();
    static void EndOfFrame();
    static glm::vec2 GetMouseDelta();
    static void CursorCallback(GLFWwindow*, double x, double y);

    
private:
    static GLFWwindow *window;
    static float mouseX, mouseY;
    static float mouseDeltaX, mouseDeltaY;
};


#endif //RAWENGINE_INPUT_H