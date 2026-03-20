#version 330 core
layout (location = 0) out vec4 FragColor;
layout (location = 1) out vec2 Velocity;

in vec4 currPos;
in vec4 prevPos;

void main()
{
    vec2 curr = currPos.xy / currPos.w;
    vec2 prev = prevPos.xy / prevPos.w;
    Velocity = curr - prev;

    FragColor = vec4(1.0, 0.6, 0.2, 1.0);
}
