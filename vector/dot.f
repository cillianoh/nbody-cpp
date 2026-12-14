inline double Vector::dot(Vector const &rhs) const
{
    return d_xCoord * rhs.getX()        // return the dot product of both vectors
            + d_yCoord * rhs.getY()
            + d_zCoord * rhs.getZ();
}
