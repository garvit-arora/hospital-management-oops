#include "Doctor.h"
#include <iostream>
#include <iomanip>

// Constructor
Doctor::Doctor(const std::string& name, int age, 
               const std::string& id, const std::string& contact,
               const std::string& address, const std::string& specialization,
               const std::string& department, int experience,
               const std::string& license, double fee, int maxPatients)
    : Person(name, age, id, contact, address),
      specialization(specialization), department(department),
      yearsOfExperience(experience), licenseNumber(license),
      consultationFee(fee), maxPatientsPerDay(maxPatients) {
}

// Getter methods
std::string Doctor::getSpecialization() const {
    return specialization;
}

std::string Doctor::getDepartment() const {
    return department;
}

int Doctor::getYearsOfExperience() const {
    return yearsOfExperience;
}

std::string Doctor::getLicenseNumber() const {
    return licenseNumber;
}

double Doctor::getConsultationFee() const {
    return consultationFee;
}

int Doctor::getMaxPatientsPerDay() const {
    return maxPatientsPerDay;
}

// Setter methods
void Doctor::setSpecialization(const std::string& specialization) {
    this->specialization = specialization;
}

void Doctor::setDepartment(const std::string& department) {
    this->department = department;
}

void Doctor::setYearsOfExperience(int years) {
    this->yearsOfExperience = years;
}

void Doctor::setLicenseNumber(const std::string& license) {
    this->licenseNumber = license;
}

void Doctor::setConsultationFee(double fee) {
    this->consultationFee = fee;
}

void Doctor::setMaxPatientsPerDay(int max) {
    this->maxPatientsPerDay = max;
}

// Override displayInfo (Polymorphism)
void Doctor::displayInfo() const {
    std::cout << "\n========== DOCTOR INFORMATION ==========" << std::endl;
    Person::displayInfo();
    std::cout << "Specialization: " << specialization << std::endl;
    std::cout << "Department: " << department << std::endl;
    std::cout << "Years of Experience: " << yearsOfExperience << std::endl;
    std::cout << "License Number: " << licenseNumber << std::endl;
    std::cout << "Consultation Fee: $" << std::fixed << std::setprecision(2) 
              << consultationFee << std::endl;
    std::cout << "Max Patients Per Day: " << maxPatientsPerDay << std::endl;
    std::cout << "========================================\n" << std::endl;
}

// Override getType
std::string Doctor::getType() const {
    return "Doctor";
}

// Doctor-specific method
bool Doctor::isAvailable() const {
    return true; // Simplified - can be enhanced with schedule checking
}

