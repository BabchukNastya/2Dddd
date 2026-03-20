#version 330 core
layout (location = 0) in vec3 aPos;

uniform mat4 model;
uniform mat4 viewProj;
uniform mat4 prevViewProj;

out vec4 currPos;
out vec4 prevPos;

void main()
{
    currPos = viewProj * model * vec4(aPos, 1.0);
    prevPos = prevViewProj * model * vec4(aPos, 1.0);
    gl_Position = currPos;
}
