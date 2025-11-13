# Hospital Management System

## Overview
This is a comprehensive Hospital Management System implemented in C++ using Object-Oriented Programming (OOP) principles. The system manages doctors, patients, appointments, medical records, and prescriptions.

## OOP Principles Used

### 1. **Encapsulation**
- All classes use private/protected data members with public getter and setter methods
- Data hiding is implemented throughout the system
- Example: `Person`, `Doctor`, `Patient` classes encapsulate their attributes

### 2. **Inheritance**
- `Person` is the base class
- `Doctor` and `Patient` inherit from `Person`
- Demonstrates single inheritance hierarchy
- Virtual functions enable polymorphism

### 3. **Polymorphism**
- Virtual functions in base class `Person`
- Overridden `displayInfo()` and `getType()` methods in derived classes
- Runtime polymorphism through virtual function calls

### 4. **Abstraction**
- Pure virtual function `getType()` in `Person` class
- Abstract interface for person types
- Implementation details hidden from users

### 5. **Composition**
- `Hospital` class contains collections of `Doctor`, `Patient`, `MedicalRecord`, etc.
- `Prescription` contains vectors of medications and dosages
- Demonstrates "has-a" relationships

## Project Structure

```
Hospital Management System/
│
├── Person.h/cpp          - Base class for Person
├── Doctor.h/cpp          - Derived class for Doctor
├── Patient.h/cpp         - Derived class for Patient
├── MedicalRecord.h/cpp   - Medical record management
├── Prescription.h/cpp    - Prescription management
├── Appointment.h/cpp     - Appointment scheduling
├── Hospital.h/cpp        - Main hospital management class
├── main.cpp              - Main program with menu interface
├── Makefile              - Build configuration
└── README.md             - This file
```

## Features

### Doctor Management
- Add new doctors with specialization, department, experience
- View all doctors or search by ID
- Track consultation fees and patient capacity

### Patient Management
- Register new patients with medical history
- Track blood group, insurance information
- Manage admission status

### Appointment System
- Schedule appointments between doctors and patients
- Track appointment status (Scheduled, Completed, Cancelled)
- View appointments by doctor or patient

### Medical Records
- Create comprehensive medical records
- Link records to patients and doctors
- Track diagnosis, treatment, symptoms, and billing

### Prescription Management
- Create prescriptions with multiple medications
- Specify dosages and instructions
- Link prescriptions to patients and doctors

### Statistics
- View hospital statistics
- Track total doctors, patients, records, appointments
- Monitor appointment status distribution

## Compilation and Execution

### Using Makefile (Recommended)
```bash
# Compile the project
make

# Run the program
make run

# Clean build files
make clean
```

### Manual Compilation
```bash
g++ -std=c++11 -Wall -Wextra -pedantic *.cpp -o hospital_management
./hospital_management
```

## Usage

1. **Start the program**: Run the executable
2. **Main Menu**: Choose from the available options
3. **Add Data**: Start by adding doctors and patients
4. **Schedule Appointments**: Create appointments between doctors and patients
5. **Create Records**: Generate medical records and prescriptions
6. **View Information**: Browse all data or filter by specific criteria

## Example Workflow

1. Add a Doctor (Menu option 1)
   - Enter doctor details: name, age, specialization, department, etc.

2. Add a Patient (Menu option 2)
   - Enter patient details: name, age, blood group, insurance, etc.

3. Schedule Appointment (Menu option 3)
   - Link patient and doctor with date, time, and reason

4. Create Medical Record (Menu option 4)
   - Record diagnosis, treatment, symptoms, and billing

5. Create Prescription (Menu option 5)
   - Add medications with dosages and instructions

6. View Statistics (Menu option 10)
   - See overview of all hospital data

## Class Hierarchy

```
Person (Base Class)
├── Doctor (Derived Class)
└── Patient (Derived Class)

Hospital (Composition)
├── Contains: Doctors
├── Contains: Patients
├── Contains: MedicalRecords
├── Contains: Prescriptions
└── Contains: Appointments
```

## Technical Details

- **Language**: C++11
- **Standard Library**: Uses STL containers (vector, string)
- **Memory Management**: Manual memory management with proper destructors
- **Input/Output**: Console-based menu-driven interface

## Notes

- All IDs are auto-generated for records, prescriptions, and appointments
- The system uses pointers for dynamic memory allocation
- Proper cleanup is handled in the Hospital destructor
- Input validation can be enhanced for production use

## Future Enhancements

- File I/O for data persistence
- Database integration
- GUI implementation
- Advanced search and filtering
- Report generation
- User authentication system

## Author
Created as an OOP project demonstrating C++ object-oriented programming principles.

## License
Educational project for academic purposes.

