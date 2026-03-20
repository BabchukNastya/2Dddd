#pragma once
#include <string>
#include <glm/glm.hpp>

class Shader
{
public:
    unsigned int ID;
    Shader(const char* vPath, const char* fPath);
    void Use();

    void SetMat4(const std::string& name, const glm::mat4& mat) const;
};
#pragma once
