#include <stdio.h>
#include <stdint.h>
#include <stdbool.h>
#include <inttypes.h>

int main(void)
{
    uint16_t machine_id = 1042;
    uint16_t engine_rpm = 1850;
    uint8_t fuel_level = 68;
    int8_t outdoor_temperature = -18;
    float hydraulic_pressure = 210.5f;
    uint32_t operating_hours = 3250;
    char operating_mode = 'H';
    bool engine_running = true;
    bool emergency_stop = false;

    printf("=== Forestry Machine Controller ===\n\n");

    printf("Machine ID: %" PRIu16 "\n", machine_id);
    printf("Engine RPM: %" PRIu16 "\n", engine_rpm);
    printf("Fuel level: %" PRIu8 "%%\n", fuel_level);
    printf("Outdoor temperature: %" PRId8 " C\n", outdoor_temperature);
    printf("Hydraulic pressure: %.1f bar\n", hydraulic_pressure);
    printf("Operating hours: %" PRIu32 "\n", operating_hours);
    printf("Operating mode: %c\n", operating_mode);
    printf("Engine running: %s\n", engine_running ? "Yes" : "No");
    printf("Emergency stop: %s\n", emergency_stop ? "Yes" : "No");
    
    return 0;
}