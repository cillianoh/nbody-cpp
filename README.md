# N-body gravity simulation in C++

A direct N-body code in C++26 comparing three integrators I wrote from scratch:
explicit Euler, symplectic Euler and velocity Verlet.

![Figure-eight](plots/figure8.png)

## Results
**Energy Conservation:** Euler steadily gains energy over time, while both
symplectic methods keep the error bounded. Verlet is about 4 orders of magnitude 
better than Euler and 2-3 better than symplectic Euler.
![Energy](plots/energy.png)

**Convergence:** The maximum energy error scales as dt^p: slope of 1 for symplectic
Euler and 2 for Verlet, as expected. Euler's error is too large here to be in the
asymptotic regime so its slope comes out at 0.73.
![Convergence](plots/convergence.png)

**Figure-eight:** Three equal masses on one stable orbit (Chenciner & Montgomery,
 2000).

## Build and run
Requires g++ and icmake.
```
    icmbuild program
    ./tmp/bin/binary initial/figure8.csv v 0.001 6326 1 0
```
Arguments: `file.csv  e|s|v  [dt] [steps] [G] [eps]`. Output: `t E dE/E0` on stdout,
positions in `positions.txt`. Plots: `plot.ipynb`.

## Input format
One body per line, `m,x,y,z,vx,vy,vz`; lines starting with `#` are skipped.
The circular orbit uses v = (Gm·r)^(1/2)/d = 0.5^(1/2) for d = 1, r = 0.5.

## Next steps
RK4, polymorphic integrators, Barnes–Hut tree, multithreading.
