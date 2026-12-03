//
// Created by stano on 03-12-2026.
//

#include "ConsoleWindow.h"
#include "EditorContext.h"
#include <format>

std::vector<std::string> ConsoleWindow::logs;

void ConsoleWindow::OnImGuiRender() {
    if (!editorContext.activeScene) return;

    if (ImGui::Button("Clear")){
        logs.clear();
    }
    
    for (std::string log : logs){
        ImGui::Text("%s", log.c_str());
    }
}

void ConsoleWindow::Log(const std::string& logData){
    logs.push_back(logData);
}

void ConsoleWindow::Log(const float logData){
    logs.push_back(std::to_string(logData));
}

void ConsoleWindow::Log(const glm::vec3 logData){
    std::string log;
    
    // TODO: Rework to be better
    log.append(std::to_string(logData[0]));
    log.append(" ");
    log.append(std::to_string(logData[1]));
    log.append(" ");
    log.append(std::to_string(logData[2]));
    
    logs.push_back(log);
}