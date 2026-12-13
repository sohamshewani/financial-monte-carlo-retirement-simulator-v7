#include <stdio.h>
#include <stdlib.h>
#include "monte_carlo.h"
#include "tax_loss_harvesting.h"
#include "reporting.h"

int main(int argc, char *argv[]) {
	// Example usage
	if (argc != 2) {
		fprintf(stderr, "Usage: %s <config_file_path>
", argv[0]);
		return EXIT_FAILURE;
	}

	char *config_file_path = argv[1];
	config_t config;
	if (read_config(config_file_path, &config) != 0) {
		fprintf(stderr, "Failed to read configuration file.
");
		return EXIT_FAILURE;
	}

	monte_carlo_context context;
	initialize_monte_carlo(&context, &config);

	tax_loss_harvesting_context tax_context;
	initialize_tax_loss_harvesting(&tax_context, &context);

	reporting_context report;
	initialize_reporting(&report, &context);

	// Perform simulation and harvest operations
	simulate_monte_carlo(&context);
	perform_tax_loss_harvesting(&tax_context);

	// Generate and print the report
	generate_report(&report);

	// Clean up
	cleanup_reporting(&report);
	cleanup_tax_loss_harvesting(&tax_context);
	cleanup_monte_carlo(&context);

	return EXIT_SUCCESS;
}