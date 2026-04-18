# 🌊 Aquatic Research Facility

A refined **C++ simulation** demonstrating advanced **Object-Oriented Programming (OOP)** patterns and modern memory management. This project models a research environment for marine life, focusing on behavioral logic and hierarchical architecture.

---

## 🧬 Core Architecture

This project is built on the pillars of modern software engineering:

* **Polymorphism:** Utilizing a `virtual` interface to handle diverse species through a unified base pointer.
* **Abstraction:** The `Animal` class serves as a pure blueprint, ensuring a consistent contract for all subclasses.
* **Encapsulation:** Internal states (like age and fatigue levels) are strictly protected to maintain data integrity.

---

## 💻 Key Features

### **Dynamic Behavioral Logic**
Every animal implements its own version of the `Say()` method, providing unique environmental feedback (e.g., Dolphin "Clicks", Penguin "Squawks").

### **Dolphin Fatigue System**
A specialized state-management feature. Dolphins track their interactions; once they reach a threshold of **5 games**, the system triggers a fatigue state, preventing further activity.

### **Facility Data Analysis**
The `Facility` manager can iterate through the entire population to perform analytical tasks, such as calculating the maximum age within the population.

---

## 📂 Project Structure

| Component | Responsibility |
| :--- | :--- |
| **Animal.h** | Abstract base class defining the core life-cycle and sound interface. |
| **Facility.h** | The controller class managing the `std::vector` of smart pointers. |
| **Dolphin.h** | Complex subclass featuring state-tracking and subspecies enums. |
| **Species Headers** | Lightweight implementations for `Shark`, `Penguin`, and `SeaTurtle`. |

---

## 🚀 Getting Started

### **Prerequisites**
* A C++11 compatible compiler (GCC, Clang, or MSVC).

### **Build & Run**
