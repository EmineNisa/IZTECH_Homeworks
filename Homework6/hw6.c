#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

#define MAX 2000
#define LINE 1024
#define PI 3.14159265358979323846

typedef struct {

    char date[30];

    double windSpeed;

    double windDirection;

} WindData;

// Reading CSV File //

int readCSV(const char *filename,
            WindData data[]) {

    FILE *fp;

    fp = fopen(filename, "r");

    if (fp == NULL) {

        printf("File could not be opened.\n");

        return -1;
    }

    char line[LINE];

    int count = 0;

    fgets(line, LINE, fp);

    while (fgets(line, LINE, fp) && count < MAX) {

        sscanf(line,
               "%[^,],%*d,%lf,%*d,%lf,%*lf,%*lf,%*lf",
               data[count].date,
               &data[count].windSpeed,
               &data[count].windDirection);

        count++;
    }

    fclose(fp);

    return count;
}

// Mean //

double mean(double arr[],
            int size) {

    double sum = 0;

    for (int i = 0; i < size; i++) {

        sum += arr[i];
    }

    return sum / size;
}
// Minimum //

double minimum(double arr[], int size) {

    if (size <= 0) {
        return 0; // safety check for empty array
    }

    double min = arr[0];

    for (int i = 1; i < size; i++) {
        if (arr[i] < min) {
            min = arr[i];
        }
    }

    return min;
}
// Maximum //

double maximum(double arr[],
               int size) {

    double max = arr[0];

    for (int i = 1; i < size; i++) {

        if (arr[i] > max) {

            max = arr[i];
        }
    }

    return max;
}

// Standard Deviation //

double stdDev(double arr[],
              int size) {

    double avg = mean(arr,
                      size);

    double sum = 0;

    for (int i = 0; i < size; i++) {

        sum += pow(arr[i] - avg,
                   2);
    }

    return sqrt(sum / size);
}

// Degree to Radian //

double degreeToRadian(double degree) {

    return degree * PI / 180.0;
}

// Radian to Degree //

double radianToDegree(double radian) {

    double degree =
        radian * 180.0 / PI;

    if (degree < 0) {

        degree += 360.0;
    }

    return degree;
}

// Wind Direction Mean //

double windDirectionMean(double arr[],
                         int size) {

    double sumSin = 0.0;

    double sumCos = 0.0;

    for (int i = 0; i < size; i++) {

        double radian =
            degreeToRadian(arr[i]);

        sumSin += sin(radian);

        sumCos += cos(radian);
    }

    double averageRadian =
        atan2(sumSin, sumCos);

    return radianToDegree(averageRadian);
}

int main() {

    WindData data[MAX];

    int total;

    total = readCSV("data-HW6.csv",
                    data);

    if (total <= 0) {

        return 1;
    }

    double ws[MAX];

    double wd[MAX];

    for (int i = 0; i < total; i++) {

        ws[i] = data[i].windSpeed;

        wd[i] = data[i].windDirection;
    }

    FILE *out;

    out = fopen("HW6results.txt",
                "w");

    if (out == NULL) {

        printf("Results file could not be created.\n");

        return 1;
    }

    fprintf(out,
            "=========== WIND DATA ANALYSIS ===========\n\n");

    fprintf(out,
            "WIND SPEED RESULTS\n");

    fprintf(out,
            "------------------------------------------\n");

    fprintf(out,
            "Mean: %.4f\n",
            mean(ws, total));

    fprintf(out,
            "Minimum: %.4f\n",
            minimum(ws, total));

    fprintf(out,
            "Maximum: %.4f\n",
            maximum(ws, total));

    fprintf(out,
            "Standard Deviation: %.4f\n\n",
            stdDev(ws, total));

    fprintf(out,
            "WIND DIRECTION RESULTS\n");

    fprintf(out,
            "------------------------------------------\n");

    fprintf(out,
            "Mean: %.4f\n",
            windDirectionMean(wd,
                              total));

    fprintf(out,
            "Minimum: %.4f\n",
            minimum(wd, total));

    fprintf(out,
            "Maximum: %.4f\n",
            maximum(wd, total));

    fprintf(out,
            "Standard Deviation: %.4f\n\n",
            stdDev(wd, total));

    fprintf(out,
            "Thank you for using this program.\n");

    fclose(out);

    printf("\nProgram completed successfully.\n");

    printf("Results are ready in HW6results.txt\n\n");

    return 0;
}