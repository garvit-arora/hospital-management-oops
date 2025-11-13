#include <iostream>
#include <string>
#include <limits>
#include "Hospital.h"
#include "Doctor.h"
#include "Patient.h"
#include "MedicalRecord.h"
#include "Prescription.h"
#include "Appointment.h"

using namespace std;

// Function prototypes
void displayMainMenu();
void addDoctorMenu(Hospital& hospital);
void addPatientMenu(Hospital& hospital);
void scheduleAppointmentMenu(Hospital& hospital);
void createMedicalRecordMenu(Hospital& hospital);
void createPrescriptionMenu(Hospital& hospital);
void viewRecordsMenu(Hospital& hospital);
void clearInputBuffer();

int main() {
    cout << "\n";
    cout << "================================================" << endl;
    cout << "   HOSPITAL MANAGEMENT SYSTEM" << endl;
    cout << "   Object-Oriented Programming Project" << endl;
    cout << "================================================\n" << endl;
    
    // Create hospital instance
    Hospital hospital("City General Hospital", "123 Medical Street, City", "HOSP001");
    hospital.displayHospitalInfo();
    
    int choice;
    bool running = true;
    
    while (running) {
        displayMainMenu();
        cout << "Enter your choice: ";
        cin >> choice;
        clearInputBuffer();
        
        switch (choice) {
            case 1:
                addDoctorMenu(hospital);
                break;
            case 2:
                addPatientMenu(hospital);
                break;
            case 3:
                scheduleAppointmentMenu(hospital);
                break;
            case 4:
                createMedicalRecordMenu(hospital);
                break;
            case 5:
                createPrescriptionMenu(hospital);
                break;
            case 6:
                hospital.displayAllDoctors();
                break;
            case 7:
                hospital.displayAllPatients();
                break;
            case 8:
                hospital.displayAllAppointments();
                break;
            case 9:
                viewRecordsMenu(hospital);
                break;
            case 10:
                hospital.displayStatistics();
                break;
            case 11:
                hospital.displayHospitalInfo();
                break;
            case 12:
                cout << "\nThank you for using Hospital Management System!" << endl;
                cout << "Exiting..." << endl;
                running = false;
                break;
            default:
                cout << "\nInvalid choice! Please try again." << endl;
                break;
        }
        
        if (running) {
            cout << "\nPress Enter to continue...";
            cin.get();
        }
    }
    
    return 0;
}

void displayMainMenu() {
    cout << "\n";
    cout << "========== MAIN MENU ==========" << endl;
    cout << "1.  Add Doctor" << endl;
    cout << "2.  Add Patient" << endl;
    cout << "3.  Schedule Appointment" << endl;
    cout << "4.  Create Medical Record" << endl;
    cout << "5.  Create Prescription" << endl;
    cout << "6.  View All Doctors" << endl;
    cout << "7.  View All Patients" << endl;
    cout << "8.  View All Appointments" << endl;
    cout << "9.  View Records & Prescriptions" << endl;
    cout << "10. View Statistics" << endl;
    cout << "11. View Hospital Information" << endl;
    cout << "12. Exit" << endl;
    cout << "===============================" << endl;
}

void addDoctorMenu(Hospital& hospital) {
    cout << "\n========== ADD DOCTOR ==========" << endl;
    
    string name, id, contact, address, specialization, department, license;
    int age, experience, maxPatients;
    double fee;
    
    cout << "Enter Doctor Name: ";
    getline(cin, name);
    cout << "Enter Age: ";
    cin >> age;
    clearInputBuffer();
    cout << "Enter Doctor ID: ";
    getline(cin, id);
    cout << "Enter Contact Number: ";
    getline(cin, contact);
    cout << "Enter Address: ";
    getline(cin, address);
    cout << "Enter Specialization: ";
    getline(cin, specialization);
    cout << "Enter Department: ";
    getline(cin, department);
    cout << "Enter Years of Experience: ";
    cin >> experience;
    clearInputBuffer();
    cout << "Enter License Number: ";
    getline(cin, license);
    cout << "Enter Consultation Fee: $";
    cin >> fee;
    cout << "Enter Max Patients Per Day: ";
    cin >> maxPatients;
    clearInputBuffer();
    
    Doctor* doctor = new Doctor(name, age, id, contact, address, 
                                specialization, department, experience,
                                license, fee, maxPatients);
    hospital.addDoctor(doctor);
}

void addPatientMenu(Hospital& hospital) {
    cout << "\n========== ADD PATIENT ==========" << endl;
    
    string name, id, contact, address, bloodGroup, insurance, emergencyContact, history;
    int age;
    bool admitted = false;
    string admissionDate = "";
    
    cout << "Enter Patient Name: ";
    getline(cin, name);
    cout << "Enter Age: ";
    cin >> age;
    clearInputBuffer();
    cout << "Enter Patient ID: ";
    getline(cin, id);
    cout << "Enter Contact Number: ";
    getline(cin, contact);
    cout << "Enter Address: ";
    getline(cin, address);
    cout << "Enter Blood Group: ";
    getline(cin, bloodGroup);
    cout << "Enter Insurance Number: ";
    getline(cin, insurance);
    cout << "Enter Emergency Contact: ";
    getline(cin, emergencyContact);
    cout << "Enter Medical History: ";
    getline(cin, history);
    
    Patient* patient = new Patient(name, age, id, contact, address,
                                   bloodGroup, insurance, emergencyContact,
                                   history, admitted, admissionDate);
    hospital.addPatient(patient);
}

void scheduleAppointmentMenu(Hospital& hospital) {
    cout << "\n========== SCHEDULE APPOINTMENT ==========" << endl;
    
    string patientId, doctorId, date, time, reason;
    
    cout << "Enter Patient ID: ";
    getline(cin, patientId);
    cout << "Enter Doctor ID: ";
    getline(cin, doctorId);
    cout << "Enter Date (DD/MM/YYYY): ";
    getline(cin, date);
    cout << "Enter Time (HH:MM): ";
    getline(cin, time);
    cout << "Enter Reason for Visit: ";
    getline(cin, reason);
    
    string appointmentId = Appointment::generateAppointmentId();
    Appointment* appointment = new Appointment(appointmentId, patientId, doctorId,
                                               date, time, "Scheduled", reason);
    hospital.scheduleAppointment(appointment);
}

void createMedicalRecordMenu(Hospital& hospital) {
    cout << "\n========== CREATE MEDICAL RECORD ==========" << endl;
    
    string patientId, doctorId, diagnosis, treatment, date, symptoms, notes;
    double billAmount;
    
    cout << "Enter Patient ID: ";
    getline(cin, patientId);
    cout << "Enter Doctor ID: ";
    getline(cin, doctorId);
    cout << "Enter Date (DD/MM/YYYY): ";
    getline(cin, date);
    cout << "Enter Symptoms: ";
    getline(cin, symptoms);
    cout << "Enter Diagnosis: ";
    getline(cin, diagnosis);
    cout << "Enter Treatment: ";
    getline(cin, treatment);
    cout << "Enter Notes: ";
    getline(cin, notes);
    cout << "Enter Bill Amount: $";
    cin >> billAmount;
    clearInputBuffer();
    
    string recordId = MedicalRecord::generateRecordId();
    MedicalRecord* record = new MedicalRecord(recordId, patientId, doctorId,
                                              diagnosis, treatment, date,
                                              symptoms, notes, billAmount);
    hospital.addMedicalRecord(record);
}

void createPrescriptionMenu(Hospital& hospital) {
    cout << "\n========== CREATE PRESCRIPTION ==========" << endl;
    
    string patientId, doctorId, date, instructions;
    int duration, numMedications;
    
    cout << "Enter Patient ID: ";
    getline(cin, patientId);
    cout << "Enter Doctor ID: ";
    getline(cin, doctorId);
    cout << "Enter Date (DD/MM/YYYY): ";
    getline(cin, date);
    cout << "Enter Duration (days): ";
    cin >> duration;
    clearInputBuffer();
    cout << "Enter Instructions: ";
    getline(cin, instructions);
    
    string prescriptionId = Prescription::generatePrescriptionId();
    Prescription* prescription = new Prescription(prescriptionId, patientId, doctorId,
                                                   date, instructions, duration);
    
    cout << "Enter number of medications: ";
    cin >> numMedications;
    clearInputBuffer();
    
    for (int i = 0; i < numMedications; i++) {
        string medication, dosage;
        cout << "Enter Medication " << (i + 1) << " name: ";
        getline(cin, medication);
        cout << "Enter Dosage: ";
        getline(cin, dosage);
        prescription->addMedication(medication, dosage);
    }
    
    hospital.addPrescription(prescription);
}

void viewRecordsMenu(Hospital& hospital) {
    int choice;
    string id;
    
    cout << "\n========== VIEW RECORDS ==========" << endl;
    cout << "1. View All Medical Records" << endl;
    cout << "2. View Medical Records by Patient" << endl;
    cout << "3. View Medical Records by Doctor" << endl;
    cout << "4. View All Prescriptions" << endl;
    cout << "5. View Prescriptions by Patient" << endl;
    cout << "6. View Appointments by Patient" << endl;
    cout << "7. View Appointments by Doctor" << endl;
    cout << "=================================" << endl;
    cout << "Enter your choice: ";
    cin >> choice;
    clearInputBuffer();
    
    switch (choice) {
        case 1:
            hospital.displayAllMedicalRecords();
            break;
        case 2:
            cout << "Enter Patient ID: ";
            getline(cin, id);
            hospital.displayRecordsByPatient(id);
            break;
        case 3:
            cout << "Enter Doctor ID: ";
            getline(cin, id);
            hospital.displayRecordsByDoctor(id);
            break;
        case 4:
            hospital.displayAllPrescriptions();
            break;
        case 5:
            cout << "Enter Patient ID: ";
            getline(cin, id);
            hospital.displayPrescriptionsByPatient(id);
            break;
        case 6:
            cout << "Enter Patient ID: ";
            getline(cin, id);
            hospital.displayAppointmentsByPatient(id);
            break;
        case 7:
            cout << "Enter Doctor ID: ";
            getline(cin, id);
            hospital.displayAppointmentsByDoctor(id);
            break;
        default:
            cout << "Invalid choice!" << endl;
            break;
    }
}

void clearInputBuffer() {
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

