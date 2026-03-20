#pragma once
#include <glm/glm.hpp>
#include <glm/gtc/matrix_transform.hpp>

enum Camera_Movement { FORWARD, BACKWARD, LEFT, RIGHT };

class Camera
{
public:
    glm::vec3 Position;
    float Yaw, Pitch;

    Camera(glm::vec3 pos);
    glm::mat4 GetViewMatrix();

    void ProcessKeyboard(Camera_Movement dir, float dt);
    void ProcessMouseMovement(float xoffset, float yoffset);
};
#pragma once
