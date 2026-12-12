#include "Fox.hpp"

const int Fox::MOVES = 4;
const int Fox::MOVE_ENERGY = 7;

Fox::Fox()
{
  // TODO
  energy = 7 * MOVE_ENERGY;
  position = 0;
}

Fox::Fox(int e)
{
  // TODO
  energy = e;
  position = 0;
}

AgentType Fox::get_type() const
{
  // TODO
  return FOX;
}

int Fox::get_energy() const
{
  // TODO
  return energy;
}

void Fox::energize(int e)
{
  // TODO
  energy += e;
}

Direction Fox::action() const
{
  // TODO
  return sequence[position];
}

Direction Fox::next_action()
{
  // TODO
  position = (position + 1) % MOVES;
  return sequence[position];
}

bool Fox::can_act() const
{
  // TODO
  return energy > 0;
}

bool Fox::act()
{
  // TODO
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