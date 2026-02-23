#include <stdio.h>
#include "../include/software.h"

#define MAX_SOFTWARE 10
#define INPUT_FILE "software_data.txt"

int main() {
    Software initial_software[MAX_SOFTWARE] = {
        {"OS_Pro", "MegaCorp", 2022, 5.1, 5, 250.00},
        {"DataMiner", "DataInc", 2021, 2.3, 2, 180.50},
        {"VideoEditor", "CreativeSoft", 2023, 9.0, 4, 350.99},
        {"TextWriter", "SimpleApps", 2020, 1.5, 10, 50.00},
        {"FirewallPlus", "SecureSys", 2022, 3.0, 5, 150.00}
    };
    int initial_size = 5;

    printf("Writing initial data to %s...\n", INPUT_FILE);
    write_software_to_file(INPUT_FILE, initial_software, initial_size);
    printf("Done.\n\n");

    Software software_from_file[MAX_SOFTWARE];
    printf("Reading data from %s...\n", INPUT_FILE);
    int read_size = read_software_from_file(INPUT_FILE, software_from_file, MAX_SOFTWARE);
    printf("Read %d records.\n\n", read_size);

    if (read_size > 0) {
        print_filtered_software(software_from_file, read_size);
    }

    return 0;
}
