#include "Acorn.hpp"

const int Acorn::PHOTO_ENERGY = 5;
const int Acorn::GROW_ENERGY = 20;
const int Acorn::MOVES = 4;

Acorn::Acorn()
{
    // TODO
    energy = PHOTO_ENERGY;
    position = 0;
}

Acorn::Acorn(int e)
{
    // TODO
    energy = e;
    position = 0;
}

AgentType Acorn::get_type() const
{
    // TODO
    return ACORN;
}

int Acorn::get_energy() const
{
    // TODO
    return energy;
}

void Acorn::energize(int e)
{
    // TODO
    energy += PHOTO_ENERGY + e;
}

Direction Acorn::action() const
{
    // TODO
    return sequence[position];
}

Direction Acorn::next_action()
{
    // TODO
    //the mod keeps the position looping
    position = (position + 1) % MOVES;
    return sequence[position];
}

bool Acorn::can_act() const
{
    // TODO
    return energy >= GROW_ENERGY;
}

bool Acorn::act()
{
    // TODO
    if (can_act())
    {
        energy -= GROW_ENERGY;
        next_action();
        return true;
    }

    return false;
}
