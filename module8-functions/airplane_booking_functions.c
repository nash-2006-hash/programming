
#include <stdio.h>
#include <ctype.h>

float calculateFare(char travelClass);
float checkBaggage(char travelClass, float baggageWeight);
void printTicket(char travelClass, float baggageWeight, float baseFare, float excessFee);

int main() {
    char travelClass;
    float baggageWeight, baseFare, excessFee;

    printf("Enter travel class (E - Economy, B - Business): ");
    scanf(" %c", &travelClass);

    travelClass = toupper(travelClass);

    printf("Enter baggage weight (kg): ");
    scanf("%f", &baggageWeight);

    
    baseFare = calculateFare(travelClass);
    excessFee = checkBaggage(travelClass, baggageWeight);

    if (baseFare == -1 || excessFee == -1) {
        printf("Invalid input!\n");
    }
    else {
        printTicket(travelClass, baggageWeight, baseFare, excessFee);
    }

    return 0;
}


float calculateFare(char travelClass) {

    if (travelClass == 'E') {
        return 2500.00;
    }
    else if (travelClass == 'B') {
        return 6500.00;
    }
    else {
        return -1;
    }
}

float checkBaggage(char travelClass, float baggageWeight) {
    float allowance;

    if (baggageWeight < 0) {
        return -1;
    }

    if (travelClass == 'E') {
        allowance = 20;
    }
    else if (travelClass == 'B') {
        allowance = 40;
    }
    else {
        return -1;
    }

    if (baggageWeight > allowance) {
        return (baggageWeight - allowance) * 150.00;
    }
    else {
        return 0;
    }
}


void printTicket(char travelClass, float baggageWeight, float baseFare, float excessFee) {
    float totalFare;

    totalFare = baseFare + excessFee;

    printf("\n===== AIRPLANE BOOKING SUMMARY =====\n");

    if (travelClass == 'E') {
        printf("Travel Class: Economy\n");
    }
    else {
        printf("Travel Class: Business\n");
    }

    printf("Baggage Weight: %.2f kg\n", baggageWeight);
    printf("Base Fare: %.2f\n", baseFare);
    printf("Excess Baggage Fee: %.2f\n", excessFee);
    printf("Total Fare: %.2f\n", totalFare);

    printf("===================================\n");
}
