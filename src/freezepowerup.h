#ifndef freezepowerup_H
#define freezepowerup_H

#include <godot_cpp/classes/area2d.hpp>

namespace godot {

    class FreezePowerup : public Area2D {
        GDCLASS(FreezePowerup, Area2D)

    private:
        double duration;



    protected:
        static void _bind_methods();

    public:
        FreezePowerup();
        ~FreezePowerup();

		double get_duration();
		void set_duration(double duration);
        void freeze_and_remove(int num_enemies);

        void _process(double delta) override;
        void _ready() override;
    };

}

#endif