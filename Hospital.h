#ifndef HOSPITAL_H
#define HOSPITAL_H

#include "Person.h"
#include "Doctor.h"
#include "Patient.h"
#include "MedicalRecord.h"
#include "Prescription.h"
#include "Appointment.h"
#include <vector>
#include <string>
#include <memory>

/**
 * Class: Hospital
 * Main class that manages all hospital operations
 * Uses Composition and Aggregation principles
 * Demonstrates OOP principles comprehensively
 */
class Hospital {
private:
    std::string hospitalName;
    std::string hospitalAddress;
    std::string hospitalId;
    
    // Collections using Composition
    std::vector<Doctor*> doctors;
    std::vector<Patient*> patients;
    std::vector<MedicalRecord*> medicalRecords;
    std::vector<Prescription*> prescriptions;
    std::vector<Appointment*> appointments;
    
    // Helper methods
    Doctor* findDoctorById(const std::string& id);
    Patient* findPatientById(const std::string& id);
    MedicalRecord* findRecordById(const std::string& id);
    Prescription* findPrescriptionById(const std::string& id);
    Appointment* findAppointmentById(const std::string& id);

public:
    // Constructor
    Hospital(const std::string& name = "General Hospital", 
             const std::string& address = "", 
             const std::string& id = "HOSP001");
    
    // Destructor
    ~Hospital();
    
    // Getter methods
    std::string getHospitalName() const;
    std::string getHospitalAddress() const;
    std::string getHospitalId() const;
    
    // Doctor management
    void addDoctor(Doctor* doctor);
    void removeDoctor(const std::string& doctorId);
    void displayAllDoctors() const;
    void displayDoctorById(const std::string& doctorId) const;
    std::vector<Doctor*> getDoctorsByDepartment(const std::string& department) const;
    
    // Patient management
    void addPatient(Patient* patient);
    void removePatient(const std::string& patientId);
    void displayAllPatients() const;
    void displayPatientById(const std::string& patientId) const;
    
    // Medical Record management
    void addMedicalRecord(MedicalRecord* record);
    void displayAllMedicalRecords() const;
    void displayRecordsByPatient(const std::string& patientId) const;
    void displayRecordsByDoctor(const std::string& doctorId) const;
    
    // Prescription management
    void addPrescription(Prescription* prescription);
    void displayAllPrescriptions() const;
    void displayPrescriptionsByPatient(const std::string& patientId) const;
    
    // Appointment management
    void scheduleAppointment(Appointment* appointment);
    void cancelAppointment(const std::string& appointmentId);
    void completeAppointment(const std::string& appointmentId);
    void displayAllAppointments() const;
    void displayAppointmentsByPatient(const std::string& patientId) const;
    void displayAppointmentsByDoctor(const std::string& doctorId) const;
    
    // Statistics
    void displayStatistics() const;
    
    // Display hospital info
    void displayHospitalInfo() const;
};

#endif // HOSPITAL_H

