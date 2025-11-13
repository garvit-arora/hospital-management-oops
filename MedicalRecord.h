#ifndef MEDICALRECORD_H
#define MEDICALRECORD_H

#include <string>
#include <vector>
#include <ctime>

/**
 * Class: MedicalRecord
 * Represents a medical record for a patient
 * Uses Composition principle
 */
class MedicalRecord {
private:
    std::string recordId;
    std::string patientId;
    std::string doctorId;
    std::string diagnosis;
    std::string treatment;
    std::string date;
    std::string symptoms;
    std::string notes;
    double billAmount;

public:
    // Constructor
    MedicalRecord(const std::string& recordId = "", const std::string& patientId = "",
                  const std::string& doctorId = "", const std::string& diagnosis = "",
                  const std::string& treatment = "", const std::string& date = "",
                  const std::string& symptoms = "", const std::string& notes = "",
                  double billAmount = 0.0);
    
    // Getter methods
    std::string getRecordId() const;
    std::string getPatientId() const;
    std::string getDoctorId() const;
    std::string getDiagnosis() const;
    std::string getTreatment() const;
    std::string getDate() const;
    std::string getSymptoms() const;
    std::string getNotes() const;
    double getBillAmount() const;
    
    // Setter methods
    void setRecordId(const std::string& id);
    void setPatientId(const std::string& id);
    void setDoctorId(const std::string& id);
    void setDiagnosis(const std::string& diagnosis);
    void setTreatment(const std::string& treatment);
    void setDate(const std::string& date);
    void setSymptoms(const std::string& symptoms);
    void setNotes(const std::string& notes);
    void setBillAmount(double amount);
    
    // Display method
    void displayRecord() const;
    
    // Static method to generate record ID
    static std::string generateRecordId();
};

#endif // MEDICALRECORD_H

