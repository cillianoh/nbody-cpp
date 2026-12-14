#include "body.ih"

Body::Body(double mass, Vector const &pos, Vector const &vel)
:
    d_mass(mass),
    d_pos(pos),
    d_vel(vel)
{}
