#include "Squirrel.hpp"

const int Squirrel::MOVES = 2;
const int Squirrel::MOVE_ENERGY = 5;

Squirrel::Squirrel()
{
  // TODO
  energy = 4 * MOVE_ENERGY;
  position = 0;
}

Squirrel::Squirrel(int e)
{
  // TODO
  energy = e;
  position = 0;
}

AgentType Squirrel::get_type() const
{
  // TODO
  return SQUL;
}

int Squirrel::get_energy() const
{
  // TODO
  return energy;
}

void Squirrel::energize(int e)
{
  // TODO
  energy += e;
}

Direction Squirrel::action() const
{
  // TODO
  return sequence[position];
}

Direction Squirrel::next_action()
{
  // TODO
  position = (position + 1) % MOVES;
  return sequence[position];
}

bool Squirrel::can_act() const
{
  // TODO
  return energy > 0;
}

bool Squirrel::act()
{
  // TODO
  // if the squirell has eneough energy,use energy. if you still have energy after using energy, do the next action
  if (energy > 0)
  {
    energy -= MOVE_ENERGY;

    if (energy < 0)
    {
      energy = 0;
    }

    next_action();
    return true;
  }

  return false;
}