#include "Appointment.h"
#include <iostream>
#include <sstream>

// Constructor
Appointment::Appointment(const std::string& appointmentId, const std::string& patientId,
                         const std::string& doctorId, const std::string& date,
                         const std::string& time, const std::string& status,
                         const std::string& reason)
    : appointmentId(appointmentId), patientId(patientId), doctorId(doctorId),
      date(date), time(time), status(status), reason(reason) {
}

// Getter methods
std::string Appointment::getAppointmentId() const {
    return appointmentId;
}

std::string Appointment::getPatientId() const {
    return patientId;
}

std::string Appointment::getDoctorId() const {
    return doctorId;
}

std::string Appointment::getDate() const {
    return date;
}

std::string Appointment::getTime() const {
    return time;
}

std::string Appointment::getStatus() const {
    return status;
}

std::string Appointment::getReason() const {
    return reason;
}

// Setter methods
void Appointment::setAppointmentId(const std::string& id) {
    appointmentId = id;
}

void Appointment::setPatientId(const std::string& id) {
    patientId = id;
}

void Appointment::setDoctorId(const std::string& id) {
    doctorId = id;
}

void Appointment::setDate(const std::string& date) {
    this->date = date;
}

void Appointment::setTime(const std::string& time) {
    this->time = time;
}

void Appointment::setStatus(const std::string& status) {
    this->status = status;
}

void Appointment::setReason(const std::string& reason) {
    this->reason = reason;
}

// Display appointment
void Appointment::displayAppointment() const {
    std::cout << "\n========== APPOINTMENT ==========" << std::endl;
    std::cout << "Appointment ID: " << appointmentId << std::endl;
    std::cout << "Patient ID: " << patientId << std::endl;
    std::cout << "Doctor ID: " << doctorId << std::endl;
    std::cout << "Date: " << date << std::endl;
    std::cout << "Time: " << time << std::endl;
    std::cout << "Status: " << status << std::endl;
    std::cout << "Reason: " << reason << std::endl;
    std::cout << "================================\n" << std::endl;
}

// Static method to generate appointment ID
std::string Appointment::generateAppointmentId() {
    static int counter = 3000;
    std::stringstream ss;
    ss << "APT" << counter++;
    return ss.str();
}

