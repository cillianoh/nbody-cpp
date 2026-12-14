#include "verlet.ih"

void Verlet::step(System &sys, double dt)
{
    if (d_acc.empty())            // first step only, assign acceleration values
        d_acc = sys.accelerations();
        
    halfKick(sys, dt);            // uses a(x_n)
    drift(sys, dt);               // uses the half-kicked velocity

    d_acc = sys.accelerations();  // a(x_n+1) at the new positions
    halfKick(sys, dt);            // using the half-kicked velocity again
}
