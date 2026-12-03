
#ifndef RAWENGINE_MOUSEMOVEMENT_H
#define RAWENGINE_MOUSEMOVEMENT_H
#include <GLFW/glfw3.h>

#include "../Core/Component.h"

class Movement : public Component {
public:
    const char* GetName() override { return "Movement"; }

    void Update(float deltaTime) override;
    float sensitivity = 0.1f;
    float movementSpeed = 0.0f;
};


#endif //RAWENGINE_MOUSEMOVEMENT_H