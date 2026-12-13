#ifndef MONTE_CARLO_H
#define MONTE_CARLO_H

#include <stdbool.h>
#include <stdlib.h>
#include <time.h>

// Function to initialize Monte Carlo simulation
bool monte_carlo_init(int num_simulations, int simulation_years);

// Function to run Monte Carlo simulation
void monte_carlo_run(double initial_investment, double annual_contribution);

// Function to cleanup Monte Carlo resources
void monte_carlo_cleanup(void);

#endif // MONTE_CARLO_H