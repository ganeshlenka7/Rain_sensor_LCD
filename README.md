# 🌧️ Rain Sensor Detection Display with I2C LCD

This Arduino project monitors rainfall using a **rain sensor** and displays both **analog intensity** and **digital rain status** on a **16x2 I2C LCD**. It includes **custom icons** for the cloud, raindrop, alert, and sun to give a professional and intuitive real-time weather display.

---

## 🧠 Features

* 🌦️ Real-time **rain intensity** via analog value
* 📊 Dynamic **bar graph** visualization on LCD
* 💧 Custom icons for cloud, raindrop, alert, and sun
* ⚠️ Displays alert symbol during **heavy rain**
* ☀️ Shows “Sun” when the weather is clear
* Compact design and visually enhanced LCD interface

---

## 🧰 Components Required

| Component                  | Quantity | Description                                |
| -------------------------- | -------- | ------------------------------------------ |
| Arduino Uno                | 1        | Main microcontroller                       |
| Rain Sensor Module         | 1        | Detects rainfall (analog + digital output) |
| 16x2 LCD with I2C Backpack | 1        | Displays readings                          |
| Jumper Wires               | —        | For circuit connections                    |


## 🔌 Circuit Connections

| Rain Sensor Pin  | Arduino Pin |
| ---------------- | ----------- |
| VCC              | 5V          |
| GND              | GND         |
| AO (Analog Out)  | A0          |
| DO (Digital Out) | D2          |

| LCD Pin | Arduino Pin |
| ------- | ----------- |
| SDA     | SDA         |
| SCL     | SCL         |

---

## ⚙️ Libraries Used

Install via **Arduino IDE → Library Manager**:

* **LiquidCrystal_I2C** by Frank de Brabander

---

## 💾 Code Overview

* Reads **analog value** to measure rain intensity.
* Reads **digital signal** to detect rain presence (LOW = rain, HIGH = sun).
* Displays a **bar graph** to represent rain level visually.
* Shows **alert icon** if the analog value exceeds a heavy rain threshold (>800).
* Displays **rain drop 💧** or **sun ☀️** icons depending on weather condition.

---

## 📸 Sample LCD Output

When raining:

```
☁️ A:920 █████████💧
D:0 Rain 💧
```

When clear:

```
☁️ A:120 ██         
D:1 Sun ☀️
```
