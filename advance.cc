#include "main.ih"

void advance(System &system, char method, double dt,
             Euler const &euler, Symplectic const &symplectic, Verlet &verlet)
{
    switch (method)             // perform the correct integration step
    {
        case 'e': 
            euler.step(system, dt);
        break;
        case 's':
            symplectic.step(system, dt);
        break;
        case 'v':
            verlet.step(system, dt);
        break;
    }
}
