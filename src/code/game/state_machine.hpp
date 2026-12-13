#pragma once

#include <glad/glad.h>
#include <GLFW/glfw3.h>
#include "game/player.hpp"

enum class GAME_STATE
{
    PLAYING,

};

class GameState
{
public:
    GameState();
    virtual ~GameState() = default;

    virtual void Update(double deltaTime, GLFWwindow* window) = 0;
    virtual void Draw() = 0;

    double timeSinceStateStart();

    int initialScreenWidth;
    int initialScreenHeight;

private:
    double stateStartTime;
};

class Playing : public GameState
{
public:
    Player player;

    Playing();
    ~Playing();

    void Update(double deltaTime, GLFWwindow* window) override;
    void Draw() override;
};
