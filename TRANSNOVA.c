
#include <stdio.h>
#include <math.h>
#include <limits.h>

int main()
{
    double distance, speed;
    double car_distance, avoided_trips;
    double eta, co2_avoided;

    printf("\n====================================\n");
    printf("          TRANSOVA SYSTEM           \n");
    printf("  Transforming the Way We Move      \n");
    printf("====================================\n");

    // Input 1: Distance
    printf("\nEnter distance to next stop (km): ");

    if (scanf("%lf", &distance) != 1 ||
        !isfinite(distance) || distance < 0)
    {
        printf("\nERROR: Invalid distance input!\n");
        return 1;
    }

    // Input 2: Average speed
    printf("Enter average bus speed (km/hr): ");

    if (scanf("%lf", &speed) != 1 ||
        !isfinite(speed) || speed < 0)
    {
        printf("\nERROR: Invalid speed input!\n");
        return 1;
    }

    // Input 3: Avoided car trips
    printf("Enter estimated avoided car trips: ");

    if (scanf("%lf", &avoided_trips) != 1 ||
        !isfinite(avoided_trips) ||
        avoided_trips < 0 ||
        avoided_trips > INT_MAX ||
        avoided_trips != (int)avoided_trips)
    {
        printf("\nERROR: Enter a valid whole number of trips!\n");
        return 1;
    }

    // Input 4: Average car trip distance
    printf("Enter average car trip distance (km): ");

    if (scanf("%lf", &car_distance) != 1 ||
        !isfinite(car_distance) || car_distance < 0)
    {
        printf("\nERROR: Invalid car trip distance!\n");
        return 1;
    }

    // Display results
    printf("\n====================================\n");
    printf("         TRANSOVA RESULTS           \n");
    printf("====================================\n");

    // ETA calculation
    if (speed > 0)
    {
        eta = (distance / speed) * 60;

        if (isfinite(eta))
            printf("Estimated Bus ETA: %.2f minutes\n", eta);
        else
            printf("ETA: Calculation overflow!\n");
    }
    else
    {
        printf("Estimated Bus ETA: Unavailable\n");
        printf("Reason: Average speed is zero.\n");
    }

    // CO2 estimation
    co2_avoided = avoided_trips * car_distance * 120;

    if (isfinite(co2_avoided))
        printf("Estimated Gross CO2 Avoided: %.2f grams\n",
               co2_avoided);
    else
        printf("CO2: Calculation overflow!\n");

    printf("------------------------------------\n");
    printf("Note: CO2 is an illustrative estimate.\n");
    printf("====================================\n");

    return 0;
}
