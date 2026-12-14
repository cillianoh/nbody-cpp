#include "system.ih"

double System::totalEnergy() const
{
    double energy = potentialEnergy();      // calculate the potential energy
                                            // of the system

    for (Body const &body : d_bodies)       // add the total kinetic energy too
        energy += body.kineticEnergy();

    return energy;
}
