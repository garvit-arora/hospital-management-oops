#include "Person.h"

// Constructor
Person::Person(const std::string& name, int age, 
               const std::string& id, const std::string& contact, 
               const std::string& address)
    : name(name), age(age), id(id), contactNumber(contact), address(address) {
}

// Virtual destructor
Person::~Person() {
}

// Getter methods
std::string Person::getName() const {
    return name;
}

int Person::getAge() const {
    return age;
}

std::string Person::getId() const {
    return id;
}

std::string Person::getContactNumber() const {
    return contactNumber;
}

std::string Person::getAddress() const {
    return address;
}

// Setter methods
void Person::setName(const std::string& name) {
    this->name = name;
}

void Person::setAge(int age) {
    this->age = age;
}

void Person::setId(const std::string& id) {
    this->id = id;
}

void Person::setContactNumber(const std::string& contact) {
    this->contactNumber = contact;
}

void Person::setAddress(const std::string& address) {
    this->address = address;
}

// Display information (Polymorphism)
void Person::displayInfo() const {
    std::cout << "Name: " << name << std::endl;
    std::cout << "Age: " << age << std::endl;
    std::cout << "ID: " << id << std::endl;
    std::cout << "Contact: " << contactNumber << std::endl;
    std::cout << "Address: " << address << std::endl;
}

