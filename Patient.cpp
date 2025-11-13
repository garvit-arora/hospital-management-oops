#include "Patient.h"
#include <iostream>

// Constructor
Patient::Patient(const std::string& name, int age,
                 const std::string& id, const std::string& contact,
                 const std::string& address, const std::string& bloodGroup,
                 const std::string& insurance, const std::string& emergencyContact,
                 const std::string& history, bool admitted,
                 const std::string& admissionDate)
    : Person(name, age, id, contact, address),
      bloodGroup(bloodGroup), insuranceNumber(insurance),
      emergencyContact(emergencyContact), medicalHistory(history),
      isAdmitted(admitted), admissionDate(admissionDate) {
}

// Getter methods
std::string Patient::getBloodGroup() const {
    return bloodGroup;
}

std::string Patient::getInsuranceNumber() const {
    return insuranceNumber;
}

std::string Patient::getEmergencyContact() const {
    return emergencyContact;
}

std::string Patient::getMedicalHistory() const {
    return medicalHistory;
}

bool Patient::getIsAdmitted() const {
    return isAdmitted;
}

std::string Patient::getAdmissionDate() const {
    return admissionDate;
}

// Setter methods
void Patient::setBloodGroup(const std::string& bloodGroup) {
    this->bloodGroup = bloodGroup;
}

void Patient::setInsuranceNumber(const std::string& insurance) {
    this->insuranceNumber = insurance;
}

void Patient::setEmergencyContact(const std::string& contact) {
    this->emergencyContact = contact;
}

void Patient::setMedicalHistory(const std::string& history) {
    this->medicalHistory = history;
}

void Patient::setIsAdmitted(bool admitted) {
    this->isAdmitted = admitted;
}

void Patient::setAdmissionDate(const std::string& date) {
    this->admissionDate = date;
}

// Override displayInfo (Polymorphism)
void Patient::displayInfo() const {
    std::cout << "\n========== PATIENT INFORMATION ==========" << std::endl;
    Person::displayInfo();
    std::cout << "Blood Group: " << bloodGroup << std::endl;
    std::cout << "Insurance Number: " << insuranceNumber << std::endl;
    std::cout << "Emergency Contact: " << emergencyContact << std::endl;
    std::cout << "Medical History: " << medicalHistory << std::endl;
    std::cout << "Admission Status: " << (isAdmitted ? "Admitted" : "Not Admitted") << std::endl;
    if (isAdmitted) {
        std::cout << "Admission Date: " << admissionDate << std::endl;
    }
    std::cout << "==========================================\n" << std::endl;
}

// Override getType
std::string Patient::getType() const {
    return "Patient";
}

// Patient-specific method
void Patient::addToMedicalHistory(const std::string& entry) {
    if (!medicalHistory.empty()) {
        medicalHistory += "; ";
    }
    medicalHistory += entry;
}

