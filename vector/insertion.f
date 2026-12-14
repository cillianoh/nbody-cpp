inline std::ostream &operator<<(std::ostream &out, Vector const &vec)
{
    return vec.insertInto(out);         // insert formatted coords to ostream
}
