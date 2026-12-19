#include <stdio.h>

int main(void) {
    double speed, round_trip_us;
    puts("Enter wave speed (m/s) and round-trip time (microseconds):");
    if (scanf("%lf %lf", &speed, &round_trip_us) != 2 ||
        !(speed > 0.0 && speed <= 100000.0) ||
        !(round_trip_us >= 0.0 && round_trip_us <= 1000000000.0)) {
        fputs("Invalid speed or time.\n", stderr);
        return 1;
    }
    double distance_mm = speed * round_trip_us / 2000.0;
    printf("Distance: %.2f mm\n", distance_mm);
    return 0;
}
