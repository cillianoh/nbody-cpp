#include "vector.ih"

bool Vector::divisorOK(double divisor) const
{
    if (divisor != 0)                       // if divisor is valid
        return true;                        

    cerr << "Division by 0 not defined\n";  // output error and return
    return false;
}
