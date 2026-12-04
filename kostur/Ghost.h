#pragma once

#include "Entity.h"

namespace PacMan {

class Ghost : public Entity {
public:
    Ghost();
    ~Ghost() override = default;
};
}