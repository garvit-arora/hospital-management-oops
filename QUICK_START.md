# Quick Start Guide

## Compilation

### Method 1: Using Makefile (Recommended)
```bash
make
```

### Method 2: Manual Compilation
```bash
g++ -std=c++11 -Wall -Wextra -pedantic *.cpp -o hospital_management
```

## Running the Program

```bash
./hospital_management
```

## Quick Test

1. **Add a Doctor** (Option 1)
   - Name: Dr. John Smith
   - ID: DOC001
   - Specialization: Cardiology
   - Department: Cardiology

2. **Add a Patient** (Option 2)
   - Name: Jane Doe
   - ID: PAT001
   - Blood Group: O+

3. **Schedule Appointment** (Option 3)
   - Patient ID: PAT001
   - Doctor ID: DOC001
   - Date: 15/12/2024
   - Time: 10:00

4. **View Statistics** (Option 10)
   - See all the data you've added

## OOP Concepts Demonstrated

✅ **Encapsulation**: Private data members with public getters/setters  
✅ **Inheritance**: Person → Doctor, Patient  
✅ **Polymorphism**: Virtual functions and method overriding  
✅ **Abstraction**: Pure virtual functions  
✅ **Composition**: Hospital contains Doctors, Patients, Records, etc.

## Project Files

- **Person.h/cpp**: Base class
- **Doctor.h/cpp**: Derived class (inherits from Person)
- **Patient.h/cpp**: Derived class (inherits from Person)
- **MedicalRecord.h/cpp**: Medical record management
- **Prescription.h/cpp**: Prescription management
- **Appointment.h/cpp**: Appointment scheduling
- **Hospital.h/cpp**: Main management class
- **main.cpp**: Menu-driven interface

## Notes

- All code is in C++ (no other languages used)
- Compiles without errors or warnings
- Well-commented for easy understanding
- Follows OOP best practices

