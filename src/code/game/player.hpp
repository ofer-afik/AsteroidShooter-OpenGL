#pragma once
#include <glad/glad.h>

#include <GLFW/glfw3.h>
#include <glm/glm.hpp>

/*Player Class - should be one instance per game.*/
class Player
{
public:
    Player() = default;
    Player(glm::vec2 pos) : pos(pos) {};

    struct
    {
        int right;
        int left;
    }
    keys;

    glm::vec2 pos;

    void Draw();
    void Update(double deltaTime, GLFWwindow* window);
};
