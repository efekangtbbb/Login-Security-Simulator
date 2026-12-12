# Login-Security-Simulator

A simple C console simulation that checks password attempts, counts failed tries, and triggers a lock warning after repeated wrong inputs.

## Features
- Compares user input against a reference password
- Tracks failed login attempts (`3` max attempts)
- Displays a lockout / brute-force alert when the limit is reached

## Compile and Run
```bash
gcc login_security_sim.c -o login_security_sim
./login_security_sim
