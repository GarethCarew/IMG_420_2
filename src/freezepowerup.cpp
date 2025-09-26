#include "freezepowerup.h"
#include <godot_cpp/core/class_db.hpp>
#include <godot_cpp/classes/node.hpp>
#include <godot_cpp/classes/character_body2d.hpp>
#include <godot_cpp/variant/string_name.hpp>
#include <godot_cpp/variant/utility_functions.hpp>

using namespace godot;

void FreezePowerup::_bind_methods() {
    ClassDB::bind_method(D_METHOD("set_duration", "duration"), &FreezePowerup::set_duration);
    ClassDB::bind_method(D_METHOD("get_duration"), &FreezePowerup::get_duration);
    ClassDB::bind_method(D_METHOD("freeze_and_remove", "num_enemies"), &FreezePowerup::freeze_and_remove);

    ADD_PROPERTY(PropertyInfo(Variant::FLOAT, "duration"), "set_duration", "get_duration");

    ADD_SIGNAL(MethodInfo("freeze_enemies", PropertyInfo(Variant::FLOAT, "duration")));
}

FreezePowerup::FreezePowerup() {
    duration = 5.0;
}

FreezePowerup::~FreezePowerup() {

}



void FreezePowerup::set_duration(double p_duration) {
    duration = p_duration;
}

double FreezePowerup::get_duration() {
    return duration;
}

void FreezePowerup::_process(double delta) {

}

void FreezePowerup::_ready() {

    CharacterBody2D* my_sprite = get_node<CharacterBody2D>("/root/Main/Player");
    if (!my_sprite) {
        return;
    }
    my_sprite->connect("freeze_pickup", Callable(this, "freeze_and_remove"));
}

void FreezePowerup::freeze_and_remove(int num_enemies) {
    emit_signal("freeze_enemies", duration);
    queue_free();
}