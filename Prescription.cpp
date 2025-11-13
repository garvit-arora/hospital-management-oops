#include "Prescription.h"
#include <iostream>
#include <sstream>

// Constructor
Prescription::Prescription(const std::string& prescriptionId, const std::string& patientId,
                           const std::string& doctorId, const std::string& date,
                           const std::string& instructions, int duration)
    : prescriptionId(prescriptionId), patientId(patientId), doctorId(doctorId),
      instructions(instructions), date(date), duration(duration) {
}

// Getter methods
std::string Prescription::getPrescriptionId() const {
    return prescriptionId;
}

std::string Prescription::getPatientId() const {
    return patientId;
}

std::string Prescription::getDoctorId() const {
    return doctorId;
}

std::string Prescription::getDate() const {
    return date;
}

std::string Prescription::getInstructions() const {
    return instructions;
}

int Prescription::getDuration() const {
    return duration;
}

std::vector<std::string> Prescription::getMedications() const {
    return medications;
}

std::vector<std::string> Prescription::getDosages() const {
    return dosages;
}

// Setter methods
void Prescription::setPrescriptionId(const std::string& id) {
    prescriptionId = id;
}

void Prescription::setPatientId(const std::string& id) {
    patientId = id;
}

void Prescription::setDoctorId(const std::string& id) {
    doctorId = id;
}

void Prescription::setDate(const std::string& date) {
    this->date = date;
}

void Prescription::setInstructions(const std::string& instructions) {
    this->instructions = instructions;
}

void Prescription::setDuration(int duration) {
    this->duration = duration;
}

// Add medication
void Prescription::addMedication(const std::string& medication, const std::string& dosage) {
    medications.push_back(medication);
    dosages.push_back(dosage);
}

// Remove medication
void Prescription::removeMedication(int index) {
    if (index >= 0 && static_cast<size_t>(index) < medications.size()) {
        medications.erase(medications.begin() + index);
        dosages.erase(dosages.begin() + index);
    }
}

// Display prescription
void Prescription::displayPrescription() const {
    std::cout << "\n========== PRESCRIPTION ==========" << std::endl;
    std::cout << "Prescription ID: " << prescriptionId << std::endl;
    std::cout << "Patient ID: " << patientId << std::endl;
    std::cout << "Doctor ID: " << doctorId << std::endl;
    std::cout << "Date: " << date << std::endl;
    std::cout << "Duration: " << duration << " days" << std::endl;
    std::cout << "\nMedications:" << std::endl;
    for (size_t i = 0; i < medications.size(); i++) {
        std::cout << "  " << (i + 1) << ". " << medications[i] 
                  << " - " << dosages[i] << std::endl;
    }
    std::cout << "\nInstructions: " << instructions << std::endl;
    std::cout << "==================================\n" << std::endl;
}

// Static method to generate prescription ID
std::string Prescription::generatePrescriptionId() {
    static int counter = 2000;
    std::stringstream ss;
    ss << "PR" << counter++;
    return ss.str();
}

