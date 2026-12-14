#include "main.ih"

int main(int argc, char **argv)
try
{
    if (not checkArgs(argc, argv))
        return 1;

    cout.precision(10);             // changing cout's precision

    System system;
    setup(system, argc, argv);

    // Integration setup, if arg present use it, else use default
    double dt = argc > 3 ? stod(argv[3]) : 0.001;

    size_t steps = argc > 4 ? stoul(argv[4]) : 10000;
    
                                    // run simulation
    simulate(system, argv[2][0], dt, steps);
}
catch (exception const &exc)        // for bad file, bad number, etc.
{
    cerr << "Error: " << exc.what() << '\n';
    return 1;
}
