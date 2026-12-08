# TRANSOVA – Transforming the Way We Move 🚍

### Smart Mobility. Sustainable Future.

**TRANSOVA** is a C-based smart public transportation and sustainability project developed to address the challenges of unpredictable public transportation information and promote sustainable mobility.

Developed by **Team GIT HAPPENS** for the **SDG Innovators Track**.

---

## 🌍 Problem Statement

Lack of reliable and timely public transportation information makes travel planning difficult for commuters. Uncertainty about bus arrival times can discourage people from choosing public transport.

TRANSOVA aims to address this challenge through simple transportation calculations and sustainability impact estimation.

## 🎯 Project Objectives

- Estimate bus arrival time using distance and average speed.
- Provide a simple bus ETA calculation system.
- Estimate gross CO₂ emissions avoided through the use of public transportation.
- Promote awareness of sustainable transportation choices.

## ⚙️ Key Features

1. **Bus ETA Prediction:** Calculates estimated arrival time using distance and average bus speed.
2. **Speed-Based Calculation:** Uses mathematical calculations to estimate travel time.
3. **CO₂ Emissions Estimation:** Calculates illustrative gross CO₂ emissions avoided based on estimated car trips replaced.
4. **Input Validation:** Handles invalid and negative inputs.
5. **Zero-Speed Handling:** Prevents division by zero and displays ETA as unavailable.

## 💻 Technologies Used

- Programming Language: C
- Compiler: GCC
- Development Environment: Visual Studio Code / Windows Terminal
- Concepts: Variables, data types, conditional statements, arithmetic operations, and input validation.

## 🧮 Mathematical Formulas

**1. Estimated Bus Arrival Time**

ETA (minutes) = (Distance / Average Speed) × 60

**2. Estimated Gross CO₂ Avoided**

CO₂ avoided (grams) = Avoided Car Trips × Average Car Trip Distance × 120

**Note:** The value 120 g/km is an illustrative assumed emission factor. The calculated result is an estimate, not a measured or verified environmental impact.

## ▶️ How to Run the Project

### Step 1: Clone the repository

```bash
git clone YOUR_GITHUB_REPOSITORY_URL
```

### Step 2: Open the project folder

```bash
cd TRANSOVA
```

### Step 3: Compile the C program

```bash
gcc transova.c -o transova -lm
```

### Step 4: Execute the program

**Windows PowerShell:**

```powershell
.\transova.exe
```

**Linux / macOS:**

```bash
./transova
```

## 🧪 Sample Test Case

**Input:**

| Parameter | Value |
|---|---:|
| Distance | 5 km |
| Average Speed | 30 km/hr |
| Avoided Car Trips | 10 |
| Average Car Trip Distance | 5 km |

**Expected Output:**

- Estimated Bus ETA: 10 minutes
- Estimated Gross CO₂ Avoided: 6000 grams

**Edge Case:**

When average bus speed is zero, the program displays ETA as unavailable instead of performing division by zero.

## 🔮 Future Scope

- GPS-based real-time bus tracking.
- ESP32 hardware integration.
- Mobile application or web dashboard.
- Integration with real-time transportation data.
- More accurate environmental impact estimation using suitable local emission factors.

*These are proposed future enhancements and are not part of the current working C prototype.*

## 👥 Team GIT HAPPENS

| Team Member |
|---|
| Shourya Singh Verma |
| Tanush Anand |
| K. Abhinash |
| N. Vivek Ram |

**Track:** SDG Innovators

## 🌱 Our Vision

We envision a future where public transportation is more predictable, accessible, and sustainable.

**TRANSOVA – Transforming the Way We Move.**

---

*Developed as a student innovation project.*
