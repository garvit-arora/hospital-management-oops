#ifndef DOCTOR_H
#define DOCTOR_H

#include "Person.h"
#include <string>
#include <vector>

/**
 * Derived Class: Doctor
 * Inherits from Person
 * Demonstrates Inheritance principle
 */
class Doctor : public Person {
private:
    std::string specialization;
    std::string department;
    int yearsOfExperience;
    std::string licenseNumber;
    double consultationFee;
    int maxPatientsPerDay;

public:
    // Constructor
    Doctor(const std::string& name = "", int age = 0, 
           const std::string& id = "", const std::string& contact = "",
           const std::string& address = "", const std::string& specialization = "",
           const std::string& department = "", int experience = 0,
           const std::string& license = "", double fee = 0.0, int maxPatients = 0);
    
    // Getter methods
    std::string getSpecialization() const;
    std::string getDepartment() const;
    int getYearsOfExperience() const;
    std::string getLicenseNumber() const;
    double getConsultationFee() const;
    int getMaxPatientsPerDay() const;
    
    // Setter methods
    void setSpecialization(const std::string& specialization);
    void setDepartment(const std::string& department);
    void setYearsOfExperience(int years);
    void setLicenseNumber(const std::string& license);
    void setConsultationFee(double fee);
    void setMaxPatientsPerDay(int max);
    
    // Override virtual functions (Polymorphism)
    void displayInfo() const override;
    std::string getType() const override;
    
    // Doctor-specific methods
    bool isAvailable() const;
};

#endif // DOCTOR_H

