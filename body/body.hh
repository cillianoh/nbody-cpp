#ifndef INCLUDED_BODY_
#define INCLUDED_BODY_

#include "../vector/vector.hh"

class Body
{
    double d_mass = 0;          // mass of body
    Vector d_pos;               // position vector of body
    Vector d_vel;               // velocity vector of body

    public:
        Body() = default;     
        Body(double mass, Vector const &pos, Vector const &vel);    // body1.cc

        double mass() const;                // mass.f
        Vector const &position() const;     // position.f
        Vector const &velocity() const;     // velocity.f
                                    
        void setPos(Vector const &pos);     // setpos.f
        void setVel(Vector const &vel);     // setvel.f

        double kineticEnergy() const;       // kineticenergy.f
};
        
#include "mass.f"
#include "position.f"
#include "velocity.f"

#include "setpos.f"
#include "setvel.f"

#include "kineticenergy.f"

#endif
