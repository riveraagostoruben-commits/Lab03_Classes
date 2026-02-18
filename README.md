# Lab03_Classes

**Overview**

The project is divided into two main exercises that transition from simple coordinate modeling to complex object relationships where one class is used as a member of another.

**Features**

- **Class Definition:** Implementation of Point and Circle classes with private data members and public methods.
- **Constructors:** Utilization of default and parameterized constructors to initialize object states.
- **Encapsulation:** Use of "Getter" and "Setter" methods to safely access and modify private attributes.
- **Object Composition:** The Circle class incorporates a Point object to represent its center, demonstrating how classes can interact.

**Experiment & Results**

The laboratory exercises produced the following outcomes based on the provided source code and reports:
**Experiment 1:** The Point Class
- **Objective:** Create a Point class representing $(x, y)$ coordinates and calculate the distance between two points.
- **Formula Used:** $Distance = \sqrt{(x_2-x_1)^2 + (y_2-y_1)^2}$.
- **Observation:** Successfully calculated the distance between a user-defined point and a default point at the origin $(0, 0)$.
**Experiment 2:** The Circle Class (Composition)
- **Objective:** Define a Circle class that uses a Point object for its center and a double for its radius.
- **Key Calculations:**
- **Area:** $\pi r^2$.
- **Circumference:** $2\pi r$.
- **Results:** The program correctly calculates and displays the area and circumference based on the radius provided by the user.

**Technologies**

- **Language:** C++.
- **Math Library:** <cmath> for square root and power functions.
- **Concepts:** Encapsulation, Constructors, Composition, and Member Initializer Lists.

**Project Structure**

- **ex21.cpp:** Implementation of the Point class and distance logic.
- **ex22.cpp:** Implementation of the Circle class showing object composition with Point.
- **lab2_defining_classes.pdf:** Laboratory manual outlining project requirements.
- **report_lab03_...pdf:** Documentation of final execution and output verification.

