#version 330 core
out vec4 FragColor;
in vec2 TexCoords;

uniform sampler2D sceneTex;
uniform sampler2D velocityTex;

void main()
{
    vec2 vel = texture(velocityTex, TexCoords).xy * 0.5;
    vec4 color = vec4(0.0);

    for(int i = 0; i < 8; i++)
    {
        float t = float(i) / 7.0;
        color += texture(sceneTex, TexCoords - vel * t);
    }

    FragColor = color / 8.0;
}
