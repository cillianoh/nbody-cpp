inline std::ostream &Vector::insertInto(std::ostream &out) const
{
                                        // insert formatted coords into ostream
    return out << '(' << d_xCoord << ", " << d_yCoord << ", " << d_zCoord << ')';
}
