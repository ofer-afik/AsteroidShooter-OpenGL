#include <glad/glad.h>
#include "state_machine.hpp"
#include "game/player.hpp"

#include <GLFW/glfw3.h>
#include <glm/glm.hpp>

GameState::GameState()
{
    stateStartTime = glfwGetTime();
}

double GameState::timeSinceStateStart()
{
    return glfwGetTime() - stateStartTime;
}

// Playing class

Playing::Playing()
{
    this->player = Player(glm::vec2(0.5f, -0.02f));
}

Playing::~Playing()
{

}

void Playing::Update(double deltaTime, GLFWwindow *window)
{

}

void Playing::Draw()
{

}
