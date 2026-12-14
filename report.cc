#include "main.ih"

void report(System const &system, double time, double baseEnergy)
{
                            // get updated energy
    double energy = system.totalEnergy();
                            // store results in cout
    cout << time << ' ' << energy << ' ' 
         << (energy - baseEnergy) / baseEnergy
         << '\n'; 
}
