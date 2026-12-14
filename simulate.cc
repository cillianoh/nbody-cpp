#include "main.ih"

void simulate(System &system, char method, double dt, size_t steps)
{
                                    // store base energy of the system
    double baseEnergy = system.totalEnergy();

    Euler euler;
    Symplectic symplectic;
    Verlet verlet;

    ofstream pos("positions.txt");

    for (size_t idx = 0; idx != steps; ++idx)
    {
        if (idx % 100 == 0)         // if 100 steps have passed,add data to files
        {
            report(system, idx * dt, baseEnergy);
            writePositions(system, idx * dt, pos);
        }
                                    // advance the system with integration
        advance(system, method, dt, euler, symplectic, verlet);
    } 
                                    // final data added to file
    report(system, steps * dt, baseEnergy);
    writePositions(system, steps * dt, pos);
}
