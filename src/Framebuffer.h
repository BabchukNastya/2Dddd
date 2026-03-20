#pragma once

class Framebuffer
{
public:
    unsigned int FBO, colorTex, velocityTex;
    unsigned int quadVAO;

    Framebuffer(int w, int h);
    void Bind();
    void Unbind();
    void Draw();
};
#pragma once
