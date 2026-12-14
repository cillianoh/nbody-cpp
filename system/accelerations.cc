#include "system.ih"

vector<Vector> System::accelerations() const
{
    size_t nBodies = size();
    
    vector<Vector> acc(nBodies);    // vector of accelerations

                                    // for every pair of bodies, calculate the
                                    // acceleration produced and add it to the
                                    // vector
    for (size_t idx1 = 0; idx1 != nBodies; ++idx1)
        for (size_t idx2 = idx1 + 1; idx2 != nBodies; ++idx2)
            universalGrav(acc, idx1, idx2);         

    return acc;                     // returnt the acceleration vector
}

