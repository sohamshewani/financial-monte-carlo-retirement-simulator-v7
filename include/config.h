#ifndef CONFIG_H
#define CONFIG_H

#include <stdbool.h>
#include <stdlib.h>

// Configuration for Monte Carlo Simulation
#define NUM_SIMULATIONS 10000
#define SIMULATION_YEARS 30

// Configuration for CSV Reporting
#define REPORTING_FREQUENCY 5
#define REPORTING_FILE "report.csv"

// Configuration for Tax Loss Harvesting
#define TAX_LOSS_HARVESTING_THRESHOLD 0.1
#define MAX_LOSS_AVOIDANCE 100000

// Error Codes
#define CONFIG_SUCCESS 0
#define CONFIG_INVALID_INPUT -1
#define CONFIG_OUT_OF_MEMORY -2

#endif // CONFIG_H