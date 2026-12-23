#include <stdio.h>

union WeatherForecast {
    double temperature;
    double precipitation;
};

int main() {
    union WeatherForecast wf;
    double temp1, precip1, temp2, precip2;

    if (scanf("%lf", &wf.temperature) != 1) return 1;
    temp1 = wf.temperature;

    if (scanf("%lf", &wf.precipitation) != 1) return 1;
    precip1 = wf.precipitation;

    if (scanf("%lf", &wf.temperature) != 1) return 1;
    temp2 = wf.temperature;

    if (scanf("%lf", &wf.precipitation) != 1) return 1;
    precip2 = wf.precipitation;

    double avgTemp = (temp1 + temp2) / 2.0;
    double avgPrecip = (precip1 + precip2) / 2.0;

    printf("Average Temperature: %.2f\n", avgTemp);
    printf("Average Precipitation: %.2f\n", avgPrecip);

    if (avgTemp >= 25.0 && avgPrecip < 10.0) {
        printf("Predicted Weather: Sunny\n");
    } else if (avgPrecip >= 10.0) {
        printf("Predicted Weather: Rainy\n");
    } else {
        printf("Predicted Weather: Cloudy\n");
    }

    return 0;
}

