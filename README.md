# HR Management System (C++ OOP)

## 📌 Overview
The **HR Management System** is a C++ application built using Object-Oriented Programming (OOP) principles.  
It provides core Human Resources (HR) functionalities including managing employees, payroll, departments, and benefits.  

The system is modular, with separate classes handling different responsibilities such as employees, departments, benefits, and payroll calculations.  

---

## 🎯 Features
- Add, edit, search, and delete employee records  
- Assign employees to departments  
- Support for different employee types:
  - Salaried employee
  - Hourly employee
  - Commission-based employee
  - Manager (salaried + bonus)  
- Payroll calculation for all employees  
- Department management (create, list, assign)  
- Benefits management:
  - Health Benefits
  - Dental Benefits  
- Console-based interface with colored text (Windows API)

---

## 🏗️ Class Structure
- **Department** → Manage department ID & name  
- **Employee (abstract)** → Base class for all employees  
- **SalariedEmployee** → Employees with fixed salaries  
- **HourlyEmployee** → Employees paid per worked hour  
- **CommissionEmployee** → Employees earning by sales target/commission  
- **ManagerEmployee** → Salaried employees with additional bonus  
- **HR_System** → Core manager to handle employees, payroll, editing & assigning  
- **Benefits (abstract)** → Base class for employee benefits  
- **HealthBenefit** → Health-related benefits  
- **DentalBenefit** → Dental-related benefits  

