#include "system.ih"

double System::potEnergyCalc(size_t idx1, size_t idx2) const
{
                        // selecting correct bodies from the main vector 
    Body const &first = d_bodies[idx1];
    Body const &second = d_bodies[idx2];

                        // get the difference in pos vectors
    Vector dist = second.position() - first.position();

                        // calculate the square distance with softening
    double distSquared = dist.dot(dist) + d_eps * d_eps;

                        // potential energy combined
    return d_GConstant * first.mass() * second.mass() / sqrt(distSquared);
}
