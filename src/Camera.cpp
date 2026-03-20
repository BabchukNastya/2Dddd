#include "Camera.h"

Camera::Camera(glm::vec3 pos)
    : Position(pos), Yaw(-90.0f), Pitch(0.0f) {
}

glm::mat4 Camera::GetViewMatrix()
{
    glm::vec3 front;
    front.x = cos(glm::radians(Yaw)) * cos(glm::radians(Pitch));
    front.y = sin(glm::radians(Pitch));
    front.z = sin(glm::radians(Yaw)) * cos(glm::radians(Pitch));
    return glm::lookAt(Position, Position + glm::normalize(front), glm::vec3(0, 1, 0));
}

void Camera::ProcessKeyboard(Camera_Movement dir, float dt)
{
    float speed = 5.0f * dt;
    glm::vec3 forward = glm::normalize(glm::vec3(
        cos(glm::radians(Yaw)), 0, sin(glm::radians(Yaw))));

    if (dir == FORWARD) Position += forward * speed;
    if (dir == BACKWARD) Position -= forward * speed;
    if (dir == LEFT) Position -= glm::normalize(glm::cross(forward, glm::vec3(0, 1, 0))) * speed;
    if (dir == RIGHT) Position += glm::normalize(glm::cross(forward, glm::vec3(0, 1, 0))) * speed;
}

void Camera::ProcessMouseMovement(float xoffset, float yoffset)
{
    float sens = 0.1f;
    Yaw += xoffset * sens;
    Pitch += yoffset * sens;

    if (Pitch > 89.0f) Pitch = 89.0f;
    if (Pitch < -89.0f) Pitch = -89.0f;
}
