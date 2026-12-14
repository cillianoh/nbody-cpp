inline Vector operator/(Vector const &lhs, double factor)
{
    return Vector{lhs} /= factor;
}
