#include <stdio.h>
struct WashingMachine {
    int waterLevel;
    int washTime;
    int spinSpeed;
    int temperature;
};

void startMachine() {
    printf("\nWashing machine started!\n");
    printf("Filling water...\n");
    printf("Washing clothes...\n");
    printf("Rinsing clothes...\n");
    printf("Spinning clothes...\n");
    printf("Washing completed successfully!\n");
}

void selectMode() {
    int mode;

    printf("\n--- SELECT WASHING MODE ---\n");
    
    printf("1. Quick Wash\n");
    printf("2. Normal Wash\n");
    printf("3. Heavy Wash\n");
    printf("4. Delicate Wash\n");

    printf("Enter mode: ");
    scanf("%d", &mode);

    switch(mode) {
        case 1:
            printf("Quick Wash selected (15 minutes).\n");
            break;

        case 2:
            printf("Normal Wash selected (30 minutes).\n");
            break;

        case 3:
            printf("Heavy Wash selected (60 minutes).\n");
            break;

        case 4:
            printf("Delicate Wash selected (20 minutes).\n");
            break;

        default:
            printf("Invalid mode!\n");
    }
}

void waterLevel() {
    int level;

    printf("\nSelect Water Level:\n");
    printf("1. Low\n");
    printf("2. Medium\n");
    printf("3. High\n");

    printf("Enter choice: ");
    scanf("%d", &level);

    if(level == 1)
        printf("Water Level: Low\n");
    else if(level == 2)
        printf("Water Level: Medium\n");
    else if(level == 3)
        printf("Water Level: High\n");
    else
        printf("Invalid selection!\n");
}

void machineStatus() {
    printf("\n--- MACHINE STATUS ---\n");
    printf("Power: ON\n");
    printf("Door: Closed\n");
    printf("Water Supply: Available\n");
    printf("Machine: Ready\n");
}

int main() {
    int choice;

    printf("================================\n");
    printf("   AUTOMATIC WASHING MACHINE\n");
    printf("================================\n");

    do {
        printf("\n1. Start Washing Machine\n");
        printf("2. Select Washing Mode\n");
        printf("3. Set Water Level\n");
        printf("4. Check Machine Status\n");
        printf("5. Turn OFF Machine\n");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice) {

            case 1:
                startMachine();
                break;

            case 2:
                selectMode();
                break;

            case 3:
                waterLevel();
                break;

            case 4:
                machineStatus();
                break;

            case 5:
                printf("\nWashing Machine Turned OFF!\n");
                break;

            default:
                printf("\nInvalid Choice! Try Again.\n");
        }

    } while(choice != 5);

    return 0;
}\
