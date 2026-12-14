#include "verlet.ih"

void Verlet::halfKick(System &sys, double dt) const
{
                                        // for each body in the system assign
                                        // the new velocity according to the
                                        // half kick formula
    for (size_t idx = 0; idx != sys.size(); ++idx)
    {
        Body &body = sys.body(idx);
        body.setVel(body.velocity() + 0.5 * dt * d_acc[idx]);
    }
}
