#ifndef APPOINTMENT_H
#define APPOINTMENT_H

#include <string>

/**
 * Class: Appointment
 * Represents an appointment between doctor and patient
 * Uses Composition principle
 */
class Appointment {
private:
    std::string appointmentId;
    std::string patientId;
    std::string doctorId;
    std::string date;
    std::string time;
    std::string status; // Scheduled, Completed, Cancelled
    std::string reason;

public:
    // Constructor
    Appointment(const std::string& appointmentId = "", const std::string& patientId = "",
                const std::string& doctorId = "", const std::string& date = "",
                const std::string& time = "", const std::string& status = "Scheduled",
                const std::string& reason = "");
    
    // Getter methods
    std::string getAppointmentId() const;
    std::string getPatientId() const;
    std::string getDoctorId() const;
    std::string getDate() const;
    std::string getTime() const;
    std::string getStatus() const;
    std::string getReason() const;
    
    // Setter methods
    void setAppointmentId(const std::string& id);
    void setPatientId(const std::string& id);
    void setDoctorId(const std::string& id);
    void setDate(const std::string& date);
    void setTime(const std::string& time);
    void setStatus(const std::string& status);
    void setReason(const std::string& reason);
    
    // Display method
    void displayAppointment() const;
    
    // Static method to generate appointment ID
    static std::string generateAppointmentId();
};

#endif // APPOINTMENT_H

