#include "Player.h"
using namespace std;
void Player::Create(unique_ptr<NPC> character)
{
    currentCharacter = move(character);

    currentCharacter->Create();
}

NPC* Player::GetCharacter()
{
    return currentCharacter.get();
}

void Player::Getinfo()
{
    if (currentCharacter)
    {
        currentCharacter->GetInfo();
    }
}