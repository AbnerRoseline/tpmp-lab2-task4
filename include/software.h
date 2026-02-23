#ifndef SOFTWARE_H
#define SOFTWARE_H

#define MAX_NAME_LEN 100

typedef struct {
    char name[MAX_NAME_LEN];
    char manufacturer[MAX_NAME_LEN];
    int year;
    float version;
    int support_period_years;
    float price;
} Software;

int read_software_from_file(const char* filename, Software software_array[], int max_size);

void write_software_to_file(const char* filename, const Software software_array[], int size);

void print_filtered_software(const Software software_array[], int size);

#endif // SOFTWARE_H
