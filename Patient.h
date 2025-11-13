#ifndef PATIENT_H
#define PATIENT_H

#include "Person.h"
#include <string>
#include <vector>

/**
 * Derived Class: Patient
 * Inherits from Person
 * Demonstrates Inheritance principle
 */
class Patient : public Person {
private:
    std::string bloodGroup;
    std::string insuranceNumber;
    std::string emergencyContact;
    std::string medicalHistory;
    bool isAdmitted;
    std::string admissionDate;

public:
    // Constructor
    Patient(const std::string& name = "", int age = 0,
            const std::string& id = "", const std::string& contact = "",
            const std::string& address = "", const std::string& bloodGroup = "",
            const std::string& insurance = "", const std::string& emergencyContact = "",
            const std::string& history = "", bool admitted = false,
            const std::string& admissionDate = "");
    
    // Getter methods
    std::string getBloodGroup() const;
    std::string getInsuranceNumber() const;
    std::string getEmergencyContact() const;
    std::string getMedicalHistory() const;
    bool getIsAdmitted() const;
    std::string getAdmissionDate() const;
    
    // Setter methods
    void setBloodGroup(const std::string& bloodGroup);
    void setInsuranceNumber(const std::string& insurance);
    void setEmergencyContact(const std::string& contact);
    void setMedicalHistory(const std::string& history);
    void setIsAdmitted(bool admitted);
    void setAdmissionDate(const std::string& date);
    
    // Override virtual functions (Polymorphism)
    void displayInfo() const override;
    std::string getType() const override;
    
    // Patient-specific methods
    void addToMedicalHistory(const std::string& entry);
};

#endif // PATIENT_H

