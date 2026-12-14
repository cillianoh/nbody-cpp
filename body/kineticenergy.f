inline double Body::kineticEnergy() const
{
    // formula for the kinetic energy: 1/2 m v ^2
    return 0.5 * d_mass * d_vel.dot(d_vel);     
}
