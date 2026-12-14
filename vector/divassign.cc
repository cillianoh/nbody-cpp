#include "vector.ih"

Vector &Vector::operator/=(double factor)
{
    if (divisorOK(factor))              // if factor is not 0
    {
        d_xCoord /= factor;             // scalar division for each coord 
        d_yCoord /= factor; 
        d_zCoord /= factor; 
    }

    return *this;
}
