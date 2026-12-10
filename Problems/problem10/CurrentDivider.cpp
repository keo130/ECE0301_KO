#include "CurrentDivider.hpp"
#include <stdexcept>

CurrentDivider::CurrentDivider(double c, double* r, int n) : Network(2, n + 1){
    if(n < 1){
        throw std::invalid_argument("no");
    }
        CurrentSource *source = new CurrentSource();
        set_component(0,source);
        set_component_value(0,c);

       for(int i = 0; i < n; i++){
            Resistor *resist = new Resistor();
            set_component(i+1, resist);
            set_component_value(i+1, r[i]);
        }

        connect_component_terminal_a(0, 0);
        connect_component_terminal_b(0, 1);

        for(int i = 0; i < get_num_components() - 1; i++){
            connect_component_terminal_a(i + 1, 0);
            connect_component_terminal_b(i + 1, 1);
        }    

    //new node voltage calculator
    double totalResistance = 0;

    for(int i = 0; i < get_num_resistors();i++){
        if(get_resistance(i) == 0) {
            totalResistance = 0;
            break;
        }
        totalResistance = totalResistance +  1.0 / (get_resistance(i));
        
    }
    if(totalResistance == 0){
        set_node_voltage(1,0);
    } else{
        totalResistance = 1/totalResistance;
        set_node_voltage(1,get_source_current()*totalResistance);
    }

}

int CurrentDivider::get_num_resistors() const
{
    return (get_num_components() - 1);
}

double CurrentDivider::get_source_current() const
{
    return get_component_value(0);

}

double CurrentDivider::get_resistance(int idx) const
{
    if(idx < 0 || idx >= get_num_resistors()){
        throw std::out_of_range("no");
    }
    return get_component_value(idx + 1);
}

double CurrentDivider::get_resistor_voltage() const
{
    return get_component_voltage(1);
}

double CurrentDivider::get_resistor_current(int idx) const
{
    if(idx < 0 || idx >= get_num_resistors()){
        throw std::out_of_range("no");
    }
    return get_component_current(idx + 1);
}

void CurrentDivider::set_source_current(double c)
{
    set_component_value(0,c);

    //new node voltage calculator
    double totalResistance = 0;

    for(int i = 0; i < get_num_resistors();i++){
        if(get_resistance(i) == 0) {
            totalResistance = 0;
            break;
        }
        totalResistance = totalResistance +  1.0 / (get_resistance(i));
        
    }
    if(totalResistance == 0){
        set_node_voltage(1,0);
    } else{
        totalResistance = 1/totalResistance;
        set_node_voltage(1,get_source_current()*totalResistance);
    }

}   

void CurrentDivider::set_resistance(int idx, double r)
{
        if(idx < 0 || idx >= get_num_resistors()){
        throw std::out_of_range("no");
    }
    set_component_value(idx + 1,r);


    //new node voltage calculator
    double totalResistance = 0;

    for(int i = 0; i < get_num_resistors();i++){
        if(get_resistance(i) == 0) {
            totalResistance = 0;
            break;
        }
        totalResistance = totalResistance +  1.0 / (get_resistance(i));
        
    }
    if(totalResistance == 0){
        set_node_voltage(1,0);
    } else{
        totalResistance = 1/totalResistance;
        set_node_voltage(1,get_source_current()*totalResistance);
    }
}