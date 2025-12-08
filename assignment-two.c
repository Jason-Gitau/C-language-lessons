#include <stdio.h>

int main() {

    int age;
    int hasID;         // 1 for Yes, 0 for No
    int onSession;     
    int isGraduating;  

    printf("--- JKUAT Student Election Eligibility Check ---\n\n");

    // 1. Check Age
    printf("Enter your age: ");
    scanf("%d", &age);

    // 2. Check for Valid ID
    printf("Do you have a valid Student ID? (Enter 1 for Yes, 0 for No): ");
    scanf("%d", &hasID);

    // 3. Check Session Status
    printf("Are you currently on session? (Enter 1 for Yes, 0 for No): ");
    scanf("%d", &onSession);

    // 4. Check Graduation Status
    printf("Are you on the graduation list? (Enter 1 for Yes, 0 for No): ");
    scanf("%d", &isGraduating);

    printf("\n------------------------------------------------\n");

    // LOGIC:
    // Age >= 18 AND has ID AND is on session AND is NOT graduating
    if (age >= 18 && hasID == 1 && onSession == 1 && isGraduating == 0) {
        printf("Result: You are ELIGIBLE to vote.\n");
    } else {
        printf("Result: You are NOT ELIGIBLE to vote.\n");

        // Tell them why 
        if (age < 18) printf("- You must be 18 or older.\n");
        if (hasID == 0) printf("- You must have a valid ID.\n");
        if (onSession == 0) printf("- You must be on session.\n");
        if (isGraduating == 1) printf("- Students on the graduation list cannot vote.\n");
    }

    return 0;
}
