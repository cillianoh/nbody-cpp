#include "symplectic.ih"

void Symplectic::step(System &sys, double dt) const
{
    vector<Vector> acc = sys.accelerations();   // a(x_n) from the old positions

    for (size_t idx = 0; idx != sys.size(); ++idx)
    {
        Body &body = sys.body(idx);

        Vector oldVel = body.velocity();        // storing v_n for the velocity 
                                                // update

        body.setVel(oldVel + dt * acc[idx]);    // updating vel and position
                                                // according to symplectic method
        body.setPos(body.position() + dt * body.velocity());
    }
}
