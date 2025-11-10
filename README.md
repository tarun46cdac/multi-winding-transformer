# 🧠 Smart Voltage Controller – Multi-Winding Digital Control Transformer

A digitally controlled transformer system that generates variable AC voltages (0–399 V) using **Binary-Coded Decimal (BCD)** logic and **Arduino-based relay control**. It replaces traditional autotransformers (VARIACs) by providing **safe, isolated, and precise voltage control** for laboratory and industrial applications.

---

## ⚡ Overview
This project introduces a **multi-winding transformer** capable of delivering multiple voltage levels from a single 230V AC source. The system uses relays controlled by an Arduino Uno to switch transformer windings according to user input via a keypad. The desired voltage is processed using a **BCD algorithm**, ensuring accurate and programmable voltage output.

---

## 🧩 Block Diagram
Below is the block-level representation of the proposed system.

![Block Diagram](/docs/README-image/block.jpg)

---

## 🔧 Features
- Variable AC output: **0 V – 399 V**
- **Electrical isolation** between primary and secondary windings
- **BCD algorithm** for digital voltage selection
- **Arduino Uno** control with **LCD display**
- **Relay and optocoupler network** for safe switching
- Expandable to **DC output** using a rectifier circuit

---

## ⚙️ Technical Specifications
| Parameter | Value |
|------------|--------|
| Input Voltage | 230 V AC, 50 Hz |
| Output Voltage | 0 – 399 V AC |
| Current Rating | 300 mA per winding |
| Core Type | E-I Core (95–96% Efficiency) |
| Controller | Arduino Uno (ATmega328P) |
| Display | 16x2 LCD (I2C Interface) |
| Algorithm | Binary Coded Decimal (BCD) |

---

## ⚙️ Circuit Diagram
The detailed circuit connection of the **Smart Voltage Controller** is shown below.

![Circuit Diagram](/docs/README-image/circuit.jpg)

---

## 🧮 System Layout
Physical arrangement of the proposed multi-winding transformer setup:

![System Layout](/docs/README-image/layout.jpg)

---

## 🖥️ Working Principle
1. User inputs the desired voltage using keypad buttons.  
2. Arduino converts the value into **BCD format**.  
3. Corresponding relays are activated through **optocouplers**, selecting windings that sum to the required output voltage.  
4. The selected windings generate the target voltage at the output terminals, shown on the **LCD display**.  

---

## 🧮 Simulation & Results
- Verified voltage range: **0–399 V**
- Accuracy: ±2–4% error at higher ranges
- Safe operation with complete electrical isolation  
- Ideal for **EEE laboratories**, **industrial testing**, and **educational experiments**

---

## 🚀 Future Scope
- Integration with IoT for remote voltage control  
- Addition of automatic feedback and PID voltage stabilization  
- Support for fractional voltage steps and digital calibration  

---

## 👨‍💻 Project Team
**Dhinakaran R** (21E904)  
**Kiruthika S** (21E913)  
**Palaparathi Tarun** (21E918)  
**Sivaraj S** (21E920)  

*Department of Electrical and Electronics Engineering (Sandwich)*  
**PSG College of Technology, Coimbatore – October 2024**

---

## 📚 References
1. Kothari & Nagrath, *Electric Machines*, 5th Edition  
2. P.S. Bhimbhra, *Electrical Machinery*, 7th Edition  
3. IEEE PESGRE 2020 – *Dynamical Analysis of an Autotransformer*  
4. IJRASET 2018 – *Automatic Voltage Control using OLTC*  

---

### 🧾 License
This project is released under the **MIT License** – feel free to use, modify, and distribute with attribution.
