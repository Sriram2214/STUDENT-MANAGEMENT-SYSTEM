#include <stdio.h>
#include <string.h>

// Structure for student
struct Student {
    char name[50];
    char regno[20];
    int submissions[16]; // All submission statuses
    int approved[6];     // Faculty approvals
    int fees_paid;
    char hostel_type;
};

// Function prototypes
void addStudent(struct Student s[], int *count);
void showStudents(struct Student s[], int count);
void updateSubmissions(struct Student s[], int count);
void facultyApproval(struct Student s[], int count);
void checkEligibility(struct Student s[], int count);
void calculateMarks();
void displayMenu();

int main() {
    struct Student students[50];
    int studentCount = 0;
    int choice;

    printf("=== STUDENT MANAGEMENT SYSTEM ===\n");
    printf("KALAIGNAR KARUNANITHI INSTITUTE OF TECHNOLOGY\n");
    printf("BE.CSE(AIML) DEPARTMENT\n\n");

    do {
        displayMenu();
        printf("\nEnter choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1: addStudent(students, &studentCount); break;
            case 2: showStudents(students, studentCount); break;
            case 3: updateSubmissions(students, studentCount); break;
            case 4: facultyApproval(students, studentCount); break;
            case 5: checkEligibility(students, studentCount); break;
            case 6: calculateMarks(); break;
            case 7:
                printf("\nExiting...\n");
                break;
            default:
                printf("Invalid choice!\n");
        }
    } while(choice != 7);

    return 0;
}

void displayMenu() {
    printf("\n===== MAIN MENU =====\n");
    printf("1. Add Student\n");
    printf("2. View Students\n");
    printf("3. Update Submissions\n");
    printf("4. Faculty Approval\n");
    printf("5. Check Eligibility\n");
    printf("6. Calculate Marks\n");
    printf("7. Exit\n");
}

void addStudent(struct Student s[], int *count) {
    printf("\n--- ADD STUDENT ---\n");
    printf("Enter Name: ");
    getchar();
    fgets(s[*count].name, 50, stdin);
    s[*count].name[strcspn(s[*count].name, "\n")] = 0;

    printf("Enter Register No: ");
    fgets(s[*count].regno, 20, stdin);
    s[*count].regno[strcspn(s[*count].regno, "\n")] = 0;

    // Initialize all submissions to 0
    for(int i = 0; i < 16; i++) {
        s[*count].submissions[i] = 0;
    }

    // Initialize all approvals to 0
    for(int i = 0; i < 6; i++) {
        s[*count].approved[i] = 0;
    }

    s[*count].fees_paid = 0;

    (*count)++;
    printf("Student added successfully!\n");
}

void showStudents(struct Student s[], int count) {
    printf("\n--- STUDENT LIST ---\n");
    if(count == 0) {
        printf("No students found!\n");
        return;
    }

    printf("%-5s %-20s %-15s\n", "S.No", "Name", "Register No");
    printf("-------------------------------------------------\n");

    for(int i = 0; i < count; i++) {
        printf("%-5d %-20s %-15s\n", i+1, s[i].name, s[i].regno);
    }
}

void updateSubmissions(struct Student s[], int count) {
    char regno[20];
    int found = -1;

    printf("\n--- UPDATE SUBMISSIONS ---\n");
    printf("Enter Register No: ");
    getchar();
    fgets(regno, 20, stdin);
    regno[strcspn(regno, "\n")] = 0;

    // Find student
    for(int i = 0; i < count; i++) {
        if(strcmp(s[i].regno, regno) == 0) {
            found = i;
            break;
        }
    }

    if(found == -1) {
        printf("Student not found!\n");
        return;
    }

    printf("\nUpdating for: %s (%s)\n", s[found].name, s[found].regno);
    printf("\nEnter 1 for Submitted, 0 for Not Submitted\n");

    printf("\n--- TAMIL ---\n");
    printf("Assignment: ");
    scanf("%d", &s[found].submissions[0]);

    printf("\n--- ENGLISH ---\n");
    printf("Manual: ");
    scanf("%d", &s[found].submissions[1]);
    printf("Record: ");
    scanf("%d", &s[found].submissions[2]);
    printf("Assignment: ");
    scanf("%d", &s[found].submissions[3]);

    printf("\n--- MATHEMATICS ---\n");
    printf("Classwork: ");
    scanf("%d", &s[found].submissions[4]);
    printf("Note: ");
    scanf("%d", &s[found].submissions[5]);
    printf("Assignment 1: ");
    scanf("%d", &s[found].submissions[6]);
    printf("Assignment 2: ");
    scanf("%d", &s[found].submissions[7]);

    printf("\n--- BEEIE ---\n");
    printf("Assignment 1: ");
    scanf("%d", &s[found].submissions[8]);
    printf("Assignment 2: ");
    scanf("%d", &s[found].submissions[9]);
    printf("Manual: ");
    scanf("%d", &s[found].submissions[10]);
    printf("Seminar PPT: ");
    scanf("%d", &s[found].submissions[11]);

    printf("\n--- C PROGRAMMING ---\n");
    printf("Mini Project: ");
    scanf("%d", &s[found].submissions[12]);
    printf("Observation: ");
    scanf("%d", &s[found].submissions[13]);
    printf("Record Spiral: ");
    scanf("%d", &s[found].submissions[14]);

    printf("\n--- FOUNDATION OF AI ---\n");
    printf("Project: ");
    scanf("%d", &s[found].submissions[15]);

    printf("\nSubmissions updated successfully!\n");
}

void facultyApproval(struct Student s[], int count) {
    char regno[20], faculty[50];
    int found = -1, choice;

    printf("\n--- FACULTY APPROVAL ---\n");
    printf("Enter Register No: ");
    getchar();
    fgets(regno, 20, stdin);
    regno[strcspn(regno, "\n")] = 0;

    // Find student
    for(int i = 0; i < count; i++) {
        if(strcmp(s[i].regno, regno) == 0) {
            found = i;
            break;
        }
    }

    if(found == -1) {
        printf("Student not found!\n");
        return;
    }

    printf("\nStudent: %s (%s)\n", s[found].name, s[found].regno);
    printf("\nSelect Faculty:\n");
    printf("1. Tamil - Rita\n");
    printf("2. English - Bhuvaneshwari\n");
    printf("3. Mathematics - Nirmala\n");
    printf("4. BEEIE - Revathi\n");
    printf("5. C Programming - Savitha\n");
    printf("6. Foundation of AI - Anu Priya\n");
    printf("Choice: ");
    scanf("%d", &choice);

    if(choice < 1 || choice > 6) {
        printf("Invalid choice!\n");
        return;
    }

    printf("Enter faculty name for verification: ");
    getchar();
    fgets(faculty, 50, stdin);
    faculty[strcspn(faculty, "\n")] = 0;

    // Check faculty names
    char *facultyNames[] = {"Rita", "Bhuvaneshwari", "Nirmala", "Revathi", "Savitha", "Anu Priya"};

    if(strstr(faculty, facultyNames[choice-1]) != NULL) {
        // Check if all submissions are done
        int canApprove = 1;

        switch(choice) {
            case 1: // Tamil
                if(s[found].submissions[0] == 0) canApprove = 0;
                break;
            case 2: // English
                if(s[found].submissions[1] == 0 || s[found].submissions[2] == 0 || s[found].submissions[3] == 0)
                    canApprove = 0;
                break;
            case 3: // Maths
                if(s[found].submissions[4] == 0 || s[found].submissions[5] == 0 ||
                   s[found].submissions[6] == 0 || s[found].submissions[7] == 0)
                    canApprove = 0;
                break;
            case 4: // BEEIE
                if(s[found].submissions[8] == 0 || s[found].submissions[9] == 0 ||
                   s[found].submissions[10] == 0 || s[found].submissions[11] == 0)
                    canApprove = 0;
                break;
            case 5: // C Programming
                if(s[found].submissions[12] == 0 || s[found].submissions[13] == 0 || s[found].submissions[14] == 0)
                    canApprove = 0;
                break;
            case 6: // AI
                if(s[found].submissions[15] == 0) canApprove = 0;
                break;
        }

        if(canApprove) {
            s[found].approved[choice-1] = 1;
            printf("\nAPPROVED by %s!\n", facultyNames[choice-1]);
        } else {
            printf("\nCannot approve - Some works not submitted!\n");
        }
    } else {
        printf("\nInvalid faculty name!\n");
    }
}

void checkEligibility(struct Student s[], int count) {
    char regno[20];
    int found = -1;

    printf("\n--- CHECK ELIGIBILITY ---\n");
    printf("Enter Register No: ");
    getchar();
    fgets(regno, 20, stdin);
    regno[strcspn(regno, "\n")] = 0;

    // Find student
    for(int i = 0; i < count; i++) {
        if(strcmp(s[i].regno, regno) == 0) {
            found = i;
            break;
        }
    }

    if(found == -1) {
        printf("Student not found!\n");
        return;
    }

    printf("\n=== ELIGIBILITY REPORT ===\n");
    printf("Student: %s (%s)\n\n", s[found].name, s[found].regno);

    // Check all approvals
    int allApproved = 1;
    char *subjects[] = {"Tamil", "English", "Mathematics", "BEEIE", "C Programming", "Foundation of AI"};

    printf("1. SUBJECT APPROVALS:\n");
    for(int i = 0; i < 6; i++) {
        printf("   %s: %s\n", subjects[i], s[found].approved[i] ? "APPROVED" : "PENDING");
        if(s[found].approved[i] == 0) allApproved = 0;
    }

    // Get fee details
    printf("\n2. FEE DETAILS:\n");
    printf("   Select hostel type:\n");
    printf("   A - AC Hosteller (Min ₹50,000)\n");
    printf("   B - Non-AC Hosteller (Min ₹35,000)\n");
    printf("   C - Dayscholar with Bus (Min ₹25,000)\n");
    printf("   Choice: ");
    scanf(" %c", &s[found].hostel_type);

    printf("   Enter paid amount: ₹");
    scanf("%d", &s[found].fees_paid);

    // Check fee eligibility
    int feeEligible = 0;
    int minFee = 0;

    switch(s[found].hostel_type) {
        case 'A':
        case 'a':
            minFee = 50000;
            if(s[found].fees_paid >= minFee) feeEligible = 1;
            break;
        case 'B':
        case 'b':
            minFee = 35000;
            if(s[found].fees_paid >= minFee) feeEligible = 1;
            break;
        case 'C':
        case 'c':
            minFee = 25000;
            if(s[found].fees_paid >= minFee) feeEligible = 1;
            break;
    }

    printf("   Paid: ₹%d (Min required: ₹%d)\n", s[found].fees_paid, minFee);
    printf("   Fee Status: %s\n", feeEligible ? "ELIGIBLE" : "NOT ELIGIBLE");

    // Final eligibility
    printf("\n3. FINAL ELIGIBILITY:\n");
    if(allApproved && feeEligible) {
        printf("   ✅ ELIGIBLE FOR HALL TICKET!\n\n");
        printf("   === HALL TICKET ===\n");
        printf("   Exam: END SEMESTER - DEC 2024\n");
        printf("   Date: 15-12-2024 to 30-12-2024\n");
        printf("   Time: 10:00 AM to 1:00 PM\n");
        printf("   Hall: HALL-%02d\n", (found % 10) + 1);
        printf("   Seat: SEAT-%03d\n", (found % 50) + 1);
    } else {
        printf("   ❌ NOT ELIGIBLE\n");
        if(!allApproved) printf("   - Some subjects not approved\n");
        if(!feeEligible) printf("   - Minimum fee not paid\n");
    }

    printf("\n4. NO DUE FORM STATUS:\n");
    if(allApproved) {
        printf("   ✅ GENERATED\n");
        printf("   Can be sent to HOD\n");
    } else {
        printf("   ❌ CANNOT GENERATE\n");
    }
}

void calculateMarks() {
    float assign, project, theory;

    printf("\n--- CALCULATE MARKS (40 Split) ---\n");
    printf("Enter Assignment Marks (out of 40): ");
    scanf("%f", &assign);

    printf("Enter Project Marks (out of 40): ");
    scanf("%f", &project);

    printf("Enter Theory Marks (out of 40): ");
    scanf("%f", &theory);

    float total = assign + project + theory;
    float percentage = (total / 120) * 100;

    printf("\n=== MARKS CALCULATION ===\n");
    printf("Assignment: %.2f/40\n", assign);
    printf("Project:    %.2f/40\n", project);
    printf("Theory:     %.2f/40\n", theory);
    printf("Total:      %.2f/120\n", total);
    printf("Percentage: %.2f%%\n", percentage);

    char grade;
    if(percentage >= 75) grade = 'A';
    else if(percentage >= 60) grade = 'B';
    else if(percentage >= 50) grade = 'C';
    else if(percentage >= 40) grade = 'D';
    else grade = 'F';

    printf("Grade:      %c\n", grade);
}
