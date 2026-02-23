#include <stdio.h>
#include <string.h>
#include "../include/software.h"

int read_software_from_file(const char* filename, Software software_array[], int max_size) {
    FILE* file = fopen(filename, "r");
    if (file == NULL) {
        perror("Error opening input file");
        return 0;
    }

    int count = 0;
    while (count < max_size && fscanf(file, "%s %s %d %f %d %f",
                                     software_array[count].name,
                                     software_array[count].manufacturer,
                                     &software_array[count].year,
                                     &software_array[count].version,
                                     &software_array[count].support_period_years,
                                     &software_array[count].price) == 6) {
        count++;
    }

    fclose(file);
    return count;
}

void write_software_to_file(const char* filename, const Software software_array[], int size) {
    FILE* file = fopen(filename, "w");
    if (file == NULL) {
        perror("Error opening output file");
        return;
    }

    for (int i = 0; i < size; i++) {
        fprintf(file, "%s %s %d %.1f %d %.2f\n",
                software_array[i].name,
                software_array[i].manufacturer,
                software_array[i].year,
                software_array[i].version,
                software_array[i].support_period_years,
                software_array[i].price);
    }

    fclose(file);
}

void print_filtered_software(const Software software_array[], int size) {
    printf("Software with price > 200 and support > 3 years:\n");
    printf("---------------------------------------------------\n");
    int found = 0;
    for (int i = 0; i < size; i++) {
        if (software_array[i].price > 200 && software_array[i].support_period_years > 3) {
            printf("Name: %s, Manufacturer: %s, Price: %.2f, Support: %d years\n",
                   software_array[i].name,
                   software_array[i].manufacturer,
                   software_array[i].price,
                   software_array[i].support_period_years);
            found = 1;
        }
    }
    if (!found) {
        printf("No matching software found.\n");
    }
    printf("---------------------------------------------------\n");
}
