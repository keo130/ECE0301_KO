#include "PracticalVsCircuit.hpp"
#include "PracticalVsCircuit.hpp"
#include <vector>
#include <cmath>
#include <stdexcept>

PracticalVsCircuit::PracticalVsCircuit(double vs, double rs, double rl)
    : VoltageDivider(vs, std::vector<double>{rs, rl}.data(), 2)
{
}

double PracticalVsCircuit::get_source_voltage() const
{
    return VoltageDivider::get_source_voltage() - get_resistor_voltage(0);
}
void PracticalVsCircuit::set_load(double rl)
{
    set_resistance(1, rl);
}

double PracticalVsCircuit::get_load_power() const
{
    return (get_resistor_voltage(1) * get_resistor_voltage(1)) / get_resistance(1);
}

bool PracticalVsCircuit::maximum_power_transfer(double rl)
{
    if (rl < 0)
    {
        throw std::invalid_argument("no");
    }
    set_load(rl);
    double power = (VoltageDivider::get_source_voltage() * VoltageDivider::get_source_voltage()) / (4 * get_resistance(0));
    return (std::abs(get_load_power() - power) < 1e-9);
}
