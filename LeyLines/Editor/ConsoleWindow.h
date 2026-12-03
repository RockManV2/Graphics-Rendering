//
// Created by stano on 03-12-2026.
//

#ifndef GRAPHICS_RENDERING_CONSOLEWINDOW_H
#define GRAPHICS_RENDERING_CONSOLEWINDOW_H
#include <string>
#include <vector>
#include <glm/vec3.hpp>

#include "EditorWindow.h"


struct EditorContext;

class ConsoleWindow : public EditorWindow {
public:
    ConsoleWindow(EditorContext& pContext) : editorContext(pContext) { logs = {}; }

    static std::vector<std::string> logs;
    
    const char* GetName() override { return "Console"; }
    void OnImGuiRender() override;
    
    static void Log(const std::string& logData);
    static void Log(float logData);
    static void Log(glm::vec3 logData);

private:
    EditorContext& editorContext;
};


#endif //GRAPHICS_RENDERING_CONSOLEWINDOW_H
