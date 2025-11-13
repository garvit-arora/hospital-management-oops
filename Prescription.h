#ifndef PRESCRIPTION_H
#define PRESCRIPTION_H

#include <string>
#include <vector>

/**
 * Class: Prescription
 * Represents a prescription given to a patient
 * Uses Composition principle
 */
class Prescription {
private:
    std::string prescriptionId;
    std::string patientId;
    std::string doctorId;
    std::vector<std::string> medications;
    std::vector<std::string> dosages;
    std::string instructions;
    std::string date;
    int duration; // in days

public:
    // Constructor
    Prescription(const std::string& prescriptionId = "", const std::string& patientId = "",
                 const std::string& doctorId = "", const std::string& date = "",
                 const std::string& instructions = "", int duration = 0);
    
    // Getter methods
    std::string getPrescriptionId() const;
    std::string getPatientId() const;
    std::string getDoctorId() const;
    std::string getDate() const;
    std::string getInstructions() const;
    int getDuration() const;
    std::vector<std::string> getMedications() const;
    std::vector<std::string> getDosages() const;
    
    // Setter methods
    void setPrescriptionId(const std::string& id);
    void setPatientId(const std::string& id);
    void setDoctorId(const std::string& id);
    void setDate(const std::string& date);
    void setInstructions(const std::string& instructions);
    void setDuration(int duration);
    
    // Methods to manage medications
    void addMedication(const std::string& medication, const std::string& dosage);
    void removeMedication(int index);
    
    // Display method
    void displayPrescription() const;
    
    // Static method to generate prescription ID
    static std::string generatePrescriptionId();
};

#endif // PRESCRIPTION_H

