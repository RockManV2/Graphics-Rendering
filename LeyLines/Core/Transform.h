
#ifndef RAWENGINE_TRANSFORM_H
#define RAWENGINE_TRANSFORM_H

#include <cstdio>
#include <glm/glm.hpp>
#include <glm/detail/type_quat.hpp>

#include "Component.h"
#include "imgui.h"
#include "Editor/IInspectable.h"

class Transform : public Component, public IInspectable {
public:
    glm::vec3 position{0.0f};
    glm::quat rotation{1.0f, 0.0f, 0.0f, 0.0f};
    glm::vec3 scale{1.0f};

    const char* GetName() override { return "Transform"; }

    void Translate(glm::vec3 translation);
    void Rotate(glm::vec3 degrees);
    
    void SetEulerAngles(const glm::vec3& degrees);
    glm::vec3 GetEulerAngles();
    glm::vec3 GetForward();
    glm::vec3 GetLeft();
    glm::vec3 GetUp();
    
    glm::mat4 GetModelMatrix() const;

    void Update(float deltaTime) override;

    void DrawInspector() override {
        ImGui::InputFloat3("Position", (float*)&position);
        
        glm::vec3 euler = GetEulerAngles();
        if (ImGui::InputFloat3("Rotation", &euler.x))
            SetEulerAngles(euler);
        
        ImGui::InputFloat3("Scale", (float*)&scale);
    }
private:
    glm::mat4 modelMatrix;
};


#endif //RAWENGINE_TRANSFORM_H