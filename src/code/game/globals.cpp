#include "core/globals.hpp"

#include <glm/glm.hpp>

#include "core/color.hpp"

int globals::WINDOW_HEIGHT = 800;
int globals::WINDOW_WIDTH = 550;

glm::vec4 globals::CLEAR_COLOR = clr::ToUnitRGBA(glm::vec3(5.0f, 0.0f, 12.0f), clr::COLOR_FORMAT::RGB8);

double globals::DELTA_TIME = 0.008;

namespace globals
{

};
