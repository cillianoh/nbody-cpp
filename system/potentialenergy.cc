#include "system.ih"

double System::potentialEnergy() const
{
    size_t nBodies = size();    // number of bodies in the system
    double energy = 0;

                                // looping over every pair of bodies in the 
                                // system, the potential energy for each pair
                                // is subtracted from the total
    for (size_t idx1 = 0; idx1 != nBodies; ++idx1)
        for(size_t idx2 = idx1 + 1; idx2 != nBodies; ++idx2)
           energy -= potEnergyCalc(idx1, idx2);  

    return energy;
}
