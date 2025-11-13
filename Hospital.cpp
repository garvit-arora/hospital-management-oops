#include "Hospital.h"
#include <iostream>
#include <algorithm>
#include <iomanip>

// Constructor
Hospital::Hospital(const std::string& name, const std::string& address, const std::string& id)
    : hospitalName(name), hospitalAddress(address), hospitalId(id) {
}

// Destructor
Hospital::~Hospital() {
    // Clean up dynamically allocated memory
    for (auto* doctor : doctors) {
        delete doctor;
    }
    for (auto* patient : patients) {
        delete patient;
    }
    for (auto* record : medicalRecords) {
        delete record;
    }
    for (auto* prescription : prescriptions) {
        delete prescription;
    }
    for (auto* appointment : appointments) {
        delete appointment;
    }
}

// Getter methods
std::string Hospital::getHospitalName() const {
    return hospitalName;
}

std::string Hospital::getHospitalAddress() const {
    return hospitalAddress;
}

std::string Hospital::getHospitalId() const {
    return hospitalId;
}

// Helper methods
Doctor* Hospital::findDoctorById(const std::string& id) {
    for (auto* doctor : doctors) {
        if (doctor->getId() == id) {
            return doctor;
        }
    }
    return nullptr;
}

Patient* Hospital::findPatientById(const std::string& id) {
    for (auto* patient : patients) {
        if (patient->getId() == id) {
            return patient;
        }
    }
    return nullptr;
}

MedicalRecord* Hospital::findRecordById(const std::string& id) {
    for (auto* record : medicalRecords) {
        if (record->getRecordId() == id) {
            return record;
        }
    }
    return nullptr;
}

Prescription* Hospital::findPrescriptionById(const std::string& id) {
    for (auto* prescription : prescriptions) {
        if (prescription->getPrescriptionId() == id) {
            return prescription;
        }
    }
    return nullptr;
}

Appointment* Hospital::findAppointmentById(const std::string& id) {
    for (auto* appointment : appointments) {
        if (appointment->getAppointmentId() == id) {
            return appointment;
        }
    }
    return nullptr;
}

// Doctor management
void Hospital::addDoctor(Doctor* doctor) {
    if (doctor != nullptr) {
        doctors.push_back(doctor);
        std::cout << "Doctor added successfully!" << std::endl;
    }
}

void Hospital::removeDoctor(const std::string& doctorId) {
    auto it = std::remove_if(doctors.begin(), doctors.end(),
        [&doctorId](Doctor* doc) {
            if (doc->getId() == doctorId) {
                delete doc;
                return true;
            }
            return false;
        });
    doctors.erase(it, doctors.end());
}

void Hospital::displayAllDoctors() const {
    std::cout << "\n========== ALL DOCTORS ==========" << std::endl;
    if (doctors.empty()) {
        std::cout << "No doctors registered." << std::endl;
    } else {
        for (size_t i = 0; i < doctors.size(); i++) {
            std::cout << "\nDoctor " << (i + 1) << ":" << std::endl;
            doctors[i]->displayInfo();
        }
    }
    std::cout << "================================\n" << std::endl;
}

void Hospital::displayDoctorById(const std::string& doctorId) const {
    Doctor* doctor = const_cast<Hospital*>(this)->findDoctorById(doctorId);
    if (doctor) {
        doctor->displayInfo();
    } else {
        std::cout << "Doctor not found!" << std::endl;
    }
}

std::vector<Doctor*> Hospital::getDoctorsByDepartment(const std::string& department) const {
    std::vector<Doctor*> deptDoctors;
    for (auto* doctor : doctors) {
        if (doctor->getDepartment() == department) {
            deptDoctors.push_back(doctor);
        }
    }
    return deptDoctors;
}

// Patient management
void Hospital::addPatient(Patient* patient) {
    if (patient != nullptr) {
        patients.push_back(patient);
        std::cout << "Patient added successfully!" << std::endl;
    }
}

void Hospital::removePatient(const std::string& patientId) {
    auto it = std::remove_if(patients.begin(), patients.end(),
        [&patientId](Patient* pat) {
            if (pat->getId() == patientId) {
                delete pat;
                return true;
            }
            return false;
        });
    patients.erase(it, patients.end());
}

void Hospital::displayAllPatients() const {
    std::cout << "\n========== ALL PATIENTS ==========" << std::endl;
    if (patients.empty()) {
        std::cout << "No patients registered." << std::endl;
    } else {
        for (size_t i = 0; i < patients.size(); i++) {
            std::cout << "\nPatient " << (i + 1) << ":" << std::endl;
            patients[i]->displayInfo();
        }
    }
    std::cout << "==================================\n" << std::endl;
}

void Hospital::displayPatientById(const std::string& patientId) const {
    Patient* patient = const_cast<Hospital*>(this)->findPatientById(patientId);
    if (patient) {
        patient->displayInfo();
    } else {
        std::cout << "Patient not found!" << std::endl;
    }
}

// Medical Record management
void Hospital::addMedicalRecord(MedicalRecord* record) {
    if (record != nullptr) {
        medicalRecords.push_back(record);
        std::cout << "Medical record added successfully!" << std::endl;
    }
}

void Hospital::displayAllMedicalRecords() const {
    std::cout << "\n========== ALL MEDICAL RECORDS ==========" << std::endl;
    if (medicalRecords.empty()) {
        std::cout << "No medical records found." << std::endl;
    } else {
        for (size_t i = 0; i < medicalRecords.size(); i++) {
            std::cout << "\nRecord " << (i + 1) << ":" << std::endl;
            medicalRecords[i]->displayRecord();
        }
    }
    std::cout << "========================================\n" << std::endl;
}

void Hospital::displayRecordsByPatient(const std::string& patientId) const {
    std::cout << "\n========== MEDICAL RECORDS FOR PATIENT: " << patientId << " ==========" << std::endl;
    bool found = false;
    for (auto* record : medicalRecords) {
        if (record->getPatientId() == patientId) {
            record->displayRecord();
            found = true;
        }
    }
    if (!found) {
        std::cout << "No records found for this patient." << std::endl;
    }
    std::cout << "==================================================================\n" << std::endl;
}

void Hospital::displayRecordsByDoctor(const std::string& doctorId) const {
    std::cout << "\n========== MEDICAL RECORDS BY DOCTOR: " << doctorId << " ==========" << std::endl;
    bool found = false;
    for (auto* record : medicalRecords) {
        if (record->getDoctorId() == doctorId) {
            record->displayRecord();
            found = true;
        }
    }
    if (!found) {
        std::cout << "No records found for this doctor." << std::endl;
    }
    std::cout << "================================================================\n" << std::endl;
}

// Prescription management
void Hospital::addPrescription(Prescription* prescription) {
    if (prescription != nullptr) {
        prescriptions.push_back(prescription);
        std::cout << "Prescription added successfully!" << std::endl;
    }
}

void Hospital::displayAllPrescriptions() const {
    std::cout << "\n========== ALL PRESCRIPTIONS ==========" << std::endl;
    if (prescriptions.empty()) {
        std::cout << "No prescriptions found." << std::endl;
    } else {
        for (size_t i = 0; i < prescriptions.size(); i++) {
            std::cout << "\nPrescription " << (i + 1) << ":" << std::endl;
            prescriptions[i]->displayPrescription();
        }
    }
    std::cout << "======================================\n" << std::endl;
}

void Hospital::displayPrescriptionsByPatient(const std::string& patientId) const {
    std::cout << "\n========== PRESCRIPTIONS FOR PATIENT: " << patientId << " ==========" << std::endl;
    bool found = false;
    for (auto* prescription : prescriptions) {
        if (prescription->getPatientId() == patientId) {
            prescription->displayPrescription();
            found = true;
        }
    }
    if (!found) {
        std::cout << "No prescriptions found for this patient." << std::endl;
    }
    std::cout << "==================================================================\n" << std::endl;
}

// Appointment management
void Hospital::scheduleAppointment(Appointment* appointment) {
    if (appointment != nullptr) {
        appointments.push_back(appointment);
        std::cout << "Appointment scheduled successfully!" << std::endl;
    }
}

void Hospital::cancelAppointment(const std::string& appointmentId) {
    Appointment* appointment = findAppointmentById(appointmentId);
    if (appointment) {
        appointment->setStatus("Cancelled");
        std::cout << "Appointment cancelled successfully!" << std::endl;
    } else {
        std::cout << "Appointment not found!" << std::endl;
    }
}

void Hospital::completeAppointment(const std::string& appointmentId) {
    Appointment* appointment = findAppointmentById(appointmentId);
    if (appointment) {
        appointment->setStatus("Completed");
        std::cout << "Appointment marked as completed!" << std::endl;
    } else {
        std::cout << "Appointment not found!" << std::endl;
    }
}

void Hospital::displayAllAppointments() const {
    std::cout << "\n========== ALL APPOINTMENTS ==========" << std::endl;
    if (appointments.empty()) {
        std::cout << "No appointments scheduled." << std::endl;
    } else {
        for (size_t i = 0; i < appointments.size(); i++) {
            std::cout << "\nAppointment " << (i + 1) << ":" << std::endl;
            appointments[i]->displayAppointment();
        }
    }
    std::cout << "=====================================\n" << std::endl;
}

void Hospital::displayAppointmentsByPatient(const std::string& patientId) const {
    std::cout << "\n========== APPOINTMENTS FOR PATIENT: " << patientId << " ==========" << std::endl;
    bool found = false;
    for (auto* appointment : appointments) {
        if (appointment->getPatientId() == patientId) {
            appointment->displayAppointment();
            found = true;
        }
    }
    if (!found) {
        std::cout << "No appointments found for this patient." << std::endl;
    }
    std::cout << "==================================================================\n" << std::endl;
}

void Hospital::displayAppointmentsByDoctor(const std::string& doctorId) const {
    std::cout << "\n========== APPOINTMENTS FOR DOCTOR: " << doctorId << " ==========" << std::endl;
    bool found = false;
    for (auto* appointment : appointments) {
        if (appointment->getDoctorId() == doctorId) {
            appointment->displayAppointment();
            found = true;
        }
    }
    if (!found) {
        std::cout << "No appointments found for this doctor." << std::endl;
    }
    std::cout << "================================================================\n" << std::endl;
}

// Statistics
void Hospital::displayStatistics() const {
    std::cout << "\n========== HOSPITAL STATISTICS ==========" << std::endl;
    std::cout << "Total Doctors: " << doctors.size() << std::endl;
    std::cout << "Total Patients: " << patients.size() << std::endl;
    std::cout << "Total Medical Records: " << medicalRecords.size() << std::endl;
    std::cout << "Total Prescriptions: " << prescriptions.size() << std::endl;
    std::cout << "Total Appointments: " << appointments.size() << std::endl;
    
    // Count appointments by status
    int scheduled = 0, completed = 0, cancelled = 0;
    for (auto* appointment : appointments) {
        if (appointment->getStatus() == "Scheduled") scheduled++;
        else if (appointment->getStatus() == "Completed") completed++;
        else if (appointment->getStatus() == "Cancelled") cancelled++;
    }
    std::cout << "\nAppointment Status:" << std::endl;
    std::cout << "  Scheduled: " << scheduled << std::endl;
    std::cout << "  Completed: " << completed << std::endl;
    std::cout << "  Cancelled: " << cancelled << std::endl;
    
    std::cout << "========================================\n" << std::endl;
}

// Display hospital info
void Hospital::displayHospitalInfo() const {
    std::cout << "\n========== HOSPITAL INFORMATION ==========" << std::endl;
    std::cout << "Hospital Name: " << hospitalName << std::endl;
    std::cout << "Hospital ID: " << hospitalId << std::endl;
    std::cout << "Address: " << hospitalAddress << std::endl;
    std::cout << "==========================================\n" << std::endl;
}

