#include "MedicalRecord.h"
#include <iostream>
#include <iomanip>
#include <sstream>
#include <ctime>

// Constructor
MedicalRecord::MedicalRecord(const std::string& recordId, const std::string& patientId,
                             const std::string& doctorId, const std::string& diagnosis,
                             const std::string& treatment, const std::string& date,
                             const std::string& symptoms, const std::string& notes,
                             double billAmount)
    : recordId(recordId), patientId(patientId), doctorId(doctorId),
      diagnosis(diagnosis), treatment(treatment), date(date),
      symptoms(symptoms), notes(notes), billAmount(billAmount) {
}

// Getter methods
std::string MedicalRecord::getRecordId() const {
    return recordId;
}

std::string MedicalRecord::getPatientId() const {
    return patientId;
}

std::string MedicalRecord::getDoctorId() const {
    return doctorId;
}

std::string MedicalRecord::getDiagnosis() const {
    return diagnosis;
}

std::string MedicalRecord::getTreatment() const {
    return treatment;
}

std::string MedicalRecord::getDate() const {
    return date;
}

std::string MedicalRecord::getSymptoms() const {
    return symptoms;
}

std::string MedicalRecord::getNotes() const {
    return notes;
}

double MedicalRecord::getBillAmount() const {
    return billAmount;
}

// Setter methods
void MedicalRecord::setRecordId(const std::string& id) {
    recordId = id;
}

void MedicalRecord::setPatientId(const std::string& id) {
    patientId = id;
}

void MedicalRecord::setDoctorId(const std::string& id) {
    doctorId = id;
}

void MedicalRecord::setDiagnosis(const std::string& diagnosis) {
    this->diagnosis = diagnosis;
}

void MedicalRecord::setTreatment(const std::string& treatment) {
    this->treatment = treatment;
}

void MedicalRecord::setDate(const std::string& date) {
    this->date = date;
}

void MedicalRecord::setSymptoms(const std::string& symptoms) {
    this->symptoms = symptoms;
}

void MedicalRecord::setNotes(const std::string& notes) {
    this->notes = notes;
}

void MedicalRecord::setBillAmount(double amount) {
    billAmount = amount;
}

// Display method
void MedicalRecord::displayRecord() const {
    std::cout << "\n========== MEDICAL RECORD ==========" << std::endl;
    std::cout << "Record ID: " << recordId << std::endl;
    std::cout << "Patient ID: " << patientId << std::endl;
    std::cout << "Doctor ID: " << doctorId << std::endl;
    std::cout << "Date: " << date << std::endl;
    std::cout << "Symptoms: " << symptoms << std::endl;
    std::cout << "Diagnosis: " << diagnosis << std::endl;
    std::cout << "Treatment: " << treatment << std::endl;
    std::cout << "Notes: " << notes << std::endl;
    std::cout << "Bill Amount: $" << std::fixed << std::setprecision(2) 
              << billAmount << std::endl;
    std::cout << "===================================\n" << std::endl;
}

// Static method to generate record ID
std::string MedicalRecord::generateRecordId() {
    static int counter = 1000;
    std::stringstream ss;
    ss << "MR" << counter++;
    return ss.str();
}

