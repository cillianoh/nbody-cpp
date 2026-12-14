#include "system.ih"

void System::universalGrav(vector<Vector> &acc, 
                                size_t idx1, 
                                size_t idx2) const
{
    Body const &first = d_bodies[idx1];     // selecting correct bodies from  
    Body const &second = d_bodies[idx2];    // the main vector

                                // get the difference in pos vectors
    Vector dist = second.position() - first.position();           

                                // calculate the square distance with softening
    double distSquared = dist.dot(dist) + d_eps * d_eps;

                                // calculating the inverse cubed distance squared
    double inverseCubed = 1 / (distSquared * sqrt(distSquared));

                                // implementing Newton's universal law of 
                                // gravitation
    acc[idx1] += d_GConstant * second.mass() * inverseCubed * dist; 
    acc[idx2] -= d_GConstant * first.mass() * inverseCubed * dist; 
}
