#include <stdio.h>
#include "reporting.h"

void export_csv(double final_value, double average_value) {
    // Export results in CSV format
    // This is a placeholder for actual CSV export logic
    FILE *file = fopen("report.csv", "w");
    if (file == NULL) {
        perror("Failed to open report file");
        exit(EXIT_FAILURE);
    }
    fprintf(file, "Final Value: %.2f, Average Value: %.2f\n", final_value, average_value);
    fclose(file);
}
