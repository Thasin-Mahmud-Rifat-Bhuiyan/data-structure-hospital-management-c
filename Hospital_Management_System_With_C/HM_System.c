#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Structure definitions
typedef struct Patient
{
    int id;
    char name[100];
    int age;
    char gender;
    char disease[100];
    struct Patient *next; // Pointer to the next patient
} Patient;

typedef struct Doctor
{
    int id;
    char name[100];
    char specialty[100];
    int experience;
    struct Doctor *next; // Pointer to the next doctor
} Doctor;

typedef struct Appointment
{
    int id;
    int patientId;
    int doctorId;
    char date[20];
    struct Appointment *next; // Pointer to the next appointment
} Appointment;

// Function prototypes
void mainMenu();
void patientManagement();
void doctorManagement();
void appointmentScheduling();
void billingSystem();
void addPatient();
void viewPatients();
void editPatient();
void deletePatient();
void addDoctor();
void viewDoctors();
void editDoctor();
void deleteDoctor();
void scheduleAppointment();
void viewAppointments();
void cancelAppointment();
void generateBill();
void viewBills();

// Global variables
Patient *patientHead = NULL;
Doctor *doctorHead = NULL;
Appointment *appointmentHead = NULL;

// Main Menu Interface
void mainMenu()
{
    printf("\n====================================\n");
    printf("|      Hospital Management System   |\n");
    printf("====================================\n");
    printf("|  1. Patient Management            |\n");
    printf("|  2. Doctor Management             |\n");
    printf("|  3. Appointment Scheduling        |\n");
    printf("|  4. Billing                       |\n");
    printf("|  5. Exit                          |\n");
    printf("====================================\n");
    printf("Enter your choice: ");
}

// Patient Management Functions
void addPatient()
{
    Patient *newPatient = (Patient *)malloc(sizeof(Patient));
    printf("Enter Patient ID: ");
    scanf("%d", &newPatient->id);
    printf("Enter Patient Name: ");
    scanf("%s", newPatient->name);
    printf("Enter Age: ");
    scanf("%d", &newPatient->age);
    printf("Enter Gender (M/F): ");
    scanf(" %c", &newPatient->gender);
    printf("Enter Disease: ");
    scanf("%s", newPatient->disease);
    newPatient->next = patientHead; // Insert at the beginning
    patientHead = newPatient;
    printf("Patient added successfully!\n");
}

void viewPatients()
{
    Patient *current = patientHead;
    while (current != NULL)
    {
        printf("\nID: %d\n", current->id);
        printf("Name: %s\n", current->name);
        printf("Age: %d\n", current->age);
        printf("Gender: %c\n", current->gender);
        printf("Disease: %s\n", current->disease);
        current = current->next;
    }
}

void editPatient()
{
    int id;
    printf("Enter Patient ID to edit: ");
    scanf("%d", &id);
    Patient *current = patientHead;
    while (current != NULL)
    {
        if (current->id == id)
        {
            printf("Enter new Name: ");
            scanf("%s", current->name);
            printf("Enter new Age: ");
            scanf("%d", &current->age);
            printf("Enter new Gender (M/F): ");
            scanf(" %c", &current->gender);
            printf("Enter new Disease: ");
            scanf("%s", current->disease);
            printf("Patient updated successfully!\n");
            return;
        }
        current = current->next;
    }
    printf("Patient not found!\n");
}

void deletePatient()
{
    int id;
    printf("Enter Patient ID to delete: ");
    scanf("%d", &id);
    Patient *current = patientHead;
    Patient *previous = NULL;

    while (current != NULL)
    {
        if (current->id == id)
        {
            if (previous == NULL)
            {
                patientHead = current->next; // Deleting the head
            }
            else
            {
                previous->next = current->next; // Bypass the current node
            }
            free(current);
            printf("Patient deleted successfully!\n");
            return;
        }
        previous = current;
        current = current->next;
    }
    printf("Patient not found!\n");
}

void patientManagement()
{
    int choice;
    do
    {
        printf("\n--- Patient Management ---\n");
        printf("1. Add Patient\n");
        printf("2. View Patients\n");
        printf("3. Edit Patient\n");
        printf("4. Delete Patient\n");
        printf("5. Back to Main Menu\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            addPatient();
            break;
        case 2:
            viewPatients();
            break;
        case 3:
            editPatient();
            break;
        case 4:
            deletePatient();
            break;
        case 5:
            return;
        default:
            printf("Invalid choice!\n");
            break;
        }
    } while (choice != 5);
}

// Doctor Management Functions
void addDoctor()
{
    Doctor *newDoctor = (Doctor *)malloc(sizeof(Doctor));
    printf("Enter Doctor ID: ");
    scanf("%d", &newDoctor->id);
    printf("Enter Doctor Name: ");
    scanf("%s", newDoctor->name);
    printf("Enter Specialty: ");
    scanf("%s", newDoctor->specialty);
    printf("Enter Experience (in years): ");
    scanf("%d", &newDoctor->experience);
    newDoctor->next = doctorHead; // Insert at the beginning
    doctorHead = newDoctor;
    printf("Doctor added successfully!\n");
}

void viewDoctors()
{
    Doctor *current = doctorHead;
    while (current != NULL)
    {
        printf("\nID: %d\n", current->id);
        printf("Name: %s\n", current->name);
        printf("Specialty: %s\n", current->specialty);
        printf("Experience: %d years\n", current->experience);
        current = current->next;
    }
}

void editDoctor()
{
    int id;
    printf("Enter Doctor ID to edit: ");
    scanf("%d", &id);
    Doctor *current = doctorHead;
    while (current != NULL)
    {
        if (current->id == id)
        {
            printf("Enter new Name: ");
            scanf("%s", current->name);
            printf("Enter new Specialty: ");
            scanf("%s", current->specialty);
            printf("Enter new Experience (in years): ");
            scanf("%d", &current->experience);
            printf("Doctor updated successfully!\n");
            return;
        }
        current = current->next;
    }
    printf("Doctor not found!\n");
}

void deleteDoctor()
{
    int id;
    printf("Enter Doctor ID to delete: ");
    scanf("%d", &id);
    Doctor *current = doctorHead;
    Doctor *previous = NULL;

    while (current != NULL)
    {
        if (current->id == id)
        {
            if (previous == NULL)
            {
                doctorHead = current->next; // Deleting the head
            }
            else
            {
                previous->next = current->next; // Bypass the current node
            }
            free(current);
            printf("Doctor deleted successfully!\n");
            return;
        }
        previous = current;
        current = current->next;
    }
    printf("Doctor not found!\n");
}

void doctorManagement()
{
    int choice;
    do
    {
        printf("\n--- Doctor Management ---\n");
        printf("1. Add Doctor\n");
        printf("2. View Doctors\n");
        printf("3. Edit Doctor\n");
        printf("4. Delete Doctor\n");
        printf("5. Back to Main Menu\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            addDoctor();
            break;
        case 2:
            viewDoctors();
            break;
        case 3:
            editDoctor();
            break;
        case 4:
            deleteDoctor();
            break;
        case 5:
            return;
        default:
            printf("Invalid choice!\n");
            break;
        }
    } while (choice != 5);
}

// Appointment Scheduling Functions
void scheduleAppointment()
{
    Appointment *newAppointment = (Appointment *)malloc(sizeof(Appointment));
    printf("Enter Appointment ID: ");
    scanf("%d", &newAppointment->id);
    printf("Enter Patient ID: ");
    scanf("%d", &newAppointment->patientId);
    printf("Enter Doctor ID: ");
    scanf("%d", &newAppointment->doctorId);
    printf("Enter Date (DD/MM/YYYY): ");
    scanf("%s", newAppointment->date);
    newAppointment->next = appointmentHead; // Insert at the beginning
    appointmentHead = newAppointment;
    printf("Appointment scheduled successfully!\n");
}

void viewAppointments()
{
    Appointment *current = appointmentHead;
    while (current != NULL)
    {
        printf("\nAppointment ID: %d\n", current->id);
        printf("Patient ID: %d\n", current->patientId);
        printf("Doctor ID: %d\n", current->doctorId);
        printf("Date: %s\n", current->date);
        current = current->next;
    }
}

void cancelAppointment()
{
    int id;
    printf("Enter Appointment ID to cancel: ");
    scanf("%d", &id);
    Appointment *current = appointmentHead;
    Appointment *previous = NULL;

    while (current != NULL)
    {
        if (current->id == id)
        {
            if (previous == NULL)
            {
                appointmentHead = current->next; // Deleting the head
            }
            else
            {
                previous->next = current->next; // Bypass the current node
            }
            free(current);
            printf("Appointment canceled successfully!\n");
            return;
        }
        previous = current;
        current = current->next;
    }
    printf("Appointment not found!\n");
}

void appointmentScheduling()
{
    int choice;
    do
    {
        printf("\n--- Appointment Scheduling ---\n");
        printf("1. Schedule Appointment\n");
        printf("2. View Appointments\n");
        printf("3. Cancel Appointment\n");
        printf("4. Back to Main Menu\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            scheduleAppointment();
            break;
        case 2:
            viewAppointments();
            break;
        case 3:
            cancelAppointment();
            break;
        case 4:
            return;
        default:
            printf("Invalid choice!\n");
            break;
        }
    } while (choice != 4);
}

// Billing System Functions
void generateBill()
{
    int patientId;
    float consultationFee, treatmentCharges, totalAmount;
    printf("Enter Patient ID for billing: ");
    scanf("%d", &patientId);
    Patient *current = patientHead;
    while (current != NULL)
    {
        if (current->id == patientId)
        {
            printf("Enter Consultation Fee: ");
            scanf("%f", &consultationFee);
            printf("Enter Treatment Charges: ");
            scanf("%f", &treatmentCharges);

            totalAmount = consultationFee + treatmentCharges;
            printf("\n--- Bill Details ---\n");
            printf("Patient ID: %d\n", current->id);
            printf("Patient Name: %s\n", current->name);
            printf("Consultation Fee: %.2f\n", consultationFee);
            printf("Treatment Charges: %.2f\n", treatmentCharges);
            printf("Total Amount: %.2f\n", totalAmount);
            return;
        }
        current = current->next;
    }
    printf("Patient not found!\n");
}

void viewBills()
{
    printf("Feature not implemented yet.\n");
}

void billingSystem()
{
    int choice;
    do
    {
        printf("\n--- Billing System ---\n");
        printf("1. Generate Bill\n");
        printf("2. View Bills\n");
        printf("3. Back to Main Menu\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            generateBill();
            break;
        case 2:
            viewBills();
            break;
        case 3:
            return;
        default:
            printf("Invalid choice!\n");
            break;
        }
    } while (choice != 3);
}

// Main Function
int main()
{
    int choice;
    do
    {
        mainMenu();
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            patientManagement();
            break;
        case 2:
            doctorManagement();
            break;
        case 3:
            appointmentScheduling();
            break;
        case 4:
            billingSystem();
            break;
        case 5:
            printf("Exiting...\n");
            break;
        default:
            printf("Invalid choice!\n");
            break;
        }
    } while (choice != 5);

    // Free allocated memory (not shown for brevity)
    return 0;
}