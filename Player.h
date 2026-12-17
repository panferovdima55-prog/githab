#pragma once

#include "NPC.h"

#include <memory>
using namespace  std;
class Player
{
private:
    unique_ptr<NPC> currentCharacter;

public:
    void Create(unique_ptr<NPC> character);

    NPC* GetCharacter();
    void Getinfo();
};
