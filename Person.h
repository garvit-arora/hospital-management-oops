#ifndef PERSON_H
#define PERSON_H

#include <string>
#include <iostream>

/**
 * Base Class: Person
 * Represents a person with basic attributes
 * Uses Encapsulation principle
 */
class Person {
protected:
    std::string name;
    int age;
    std::string id;
    std::string contactNumber;
    std::string address;

public:
    // Constructor
    Person(const std::string& name = "", int age = 0, 
           const std::string& id = "", const std::string& contact = "", 
           const std::string& address = "");
    
    // Virtual destructor for proper inheritance
    virtual ~Person();
    
    // Getter methods (Encapsulation)
    std::string getName() const;
    int getAge() const;
    std::string getId() const;
    std::string getContactNumber() const;
    std::string getAddress() const;
    
    // Setter methods
    void setName(const std::string& name);
    void setAge(int age);
    void setId(const std::string& id);
    void setContactNumber(const std::string& contact);
    void setAddress(const std::string& address);
    
    // Virtual function for polymorphism
    virtual void displayInfo() const;
    
    // Pure virtual function (Abstraction)
    virtual std::string getType() const = 0;
};

#endif // PERSON_H

