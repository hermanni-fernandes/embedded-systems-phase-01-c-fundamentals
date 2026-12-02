
#include <stdio.h>
#include <stdint.h>
#include <stdbool.h>
#include <inttypes.h>

int main(void)
{
    // Standard data types
    int engine_rpm = 2200;
    float hydraulic_pressure = 185.7f;
    double latitude = 61.497752;
    char operating_mode = 'A';
    bool engine_running = true;

    // Fixed-width integer types
    uint8_t fuel_level = 85;
    int16_t coolant_temperature = -10;
    uint32_t operating_seconds = 125000;

    printf("=== Machine Monitoring System ===\n\n");

    printf("Engine RPM: %d\n", engine_rpm);
    printf("Hydraulic pressure: %.1f bar\n", hydraulic_pressure);
    printf("Latitude: %.6f\n", latitude);
    printf("Operating mode: %c\n", operating_mode);
    printf("Engine running: %s\n", engine_running ? "Yes" : "No");

    printf("Fuel level: %" PRIu8 "%%\n", fuel_level);
    printf("Coolant temperature: %" PRId16 " C\n", coolant_temperature);
    printf("Operating seconds: %" PRIu32 "\n", operating_seconds);

    printf("\n=== Data Type Sizes ===\n\n");

    printf("char: %zu byte(s)\n", sizeof(char));
    printf("bool: %zu byte(s)\n", sizeof(bool));
    printf("short: %zu byte(s)\n", sizeof(short));
    printf("int: %zu byte(s)\n", sizeof(int));
    printf("long: %zu byte(s)\n", sizeof(long));
    printf("float: %zu byte(s)\n", sizeof(float));
    printf("double: %zu byte(s)\n", sizeof(double));
    printf("uint8_t: %zu byte(s)\n", sizeof(uint8_t));
    printf("uint16_t: %zu byte(s)\n", sizeof(uint16_t));
    printf("uint32_t: %zu byte(s)\n", sizeof(uint32_t));

    return 0;
}
