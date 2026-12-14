#include "verlet.ih"

void Verlet::drift(System &sys, double dt) const
{
                                        // looping over all bodies and 
                                        // updating the position the
                                        // according to the drift formula
    for (size_t idx = 0; idx != sys.size(); ++idx)
    {
        Body &body = sys.body(idx);
        body.setPos(body.position() + dt * body.velocity());
    }
}
