# Lab 7-3: Custom ESP32 Components (Sensor + Display)

## คำอธิบาย
การทดลองนี้แสดงการสร้าง component ใหม่ด้วยคำสั่ง `idf.py create-component`
สร้าง 2 components:
1. **Sensor Component** - อ่านค่า temperature, humidity และคำนวณ heat index
2. **Display Component** - แสดงผลข้อมูลในรูปแบบตาราง

## โครงสร้างโฟลเดอร์หลังใช้ create-component
```bash
lab7-3_esp32_Component/
├── CMakeLists.txt
├── components/
│   ├── sensor/
│   │   ├── CMakeLists.txt
│   │   ├── include/
│   │   │   └── sensor.h
│   │   └── sensor.c
│   └── display/
│       ├── CMakeLists.txt
│       ├── include/
│       │   └── display.h
│       └── display.c
├── main/
│   ├── CMakeLists.txt
│   └── lab7-3.c
├── build/
└── README.md

```
### ผลลัพธ์
```bash
 (36460) LAB7-3: 📋 Reading #5
I (36460) DISPLAY: 🧹 Display cleared
I (36460) DISPLAY: 
I (36460) ENHANCED_SENSOR: 🌡️  Temperature: 20.00°C
I (36460) ENHANCED_SENSOR: 💧 Humidity: 43.20%
I (36460) LAB7-3: 🔥 Heat Index: 41.60
I (36460) DISPLAY: ┌─────────────────────────────────┐
I (36460) DISPLAY: │        SENSOR DATA DISPLAY      │
I (36460) DISPLAY: ├─────────────────────────────────┤
I (36460) DISPLAY: │ 🌡️  Temperature:  20.00°C      │
I (36460) DISPLAY: │ 💧 Humidity:     43.20%       │
I (36460) DISPLAY: │ 🔥 Heat Index:   41.60        │
I (36460) DISPLAY: └─────────────────────────────────┘
I (36460) DISPLAY: ┌─────────────────────────────────┐
I (36460) DISPLAY: │         SYSTEM STATUS           │
I (36460) DISPLAY: ├─────────────────────────────────┤
I (36460) DISPLAY: │ Status: ✅ Comfortable         │
I (36460) DISPLAY: └─────────────────────────────────┘
I (36460) LAB7-3: ==========================================
I (42460) LAB7-3: 📋 Reading #6
I (42460) DISPLAY: 🧹 Display cleared
I (42460) DISPLAY: 
I (42460) ENHANCED_SENSOR: 🌡️  Temperature: 22.90°C
I (42460) ENHANCED_SENSOR: 💧 Humidity: 68.50%
I (42460) LAB7-3: 🔥 Heat Index: 57.15
I (42460) DISPLAY: ┌─────────────────────────────────┐
I (42460) DISPLAY: │        SENSOR DATA DISPLAY      │
I (42460) DISPLAY: ├─────────────────────────────────┤
I (42460) DISPLAY: │ 🌡️  Temperature:  22.90°C      │
I (42460) DISPLAY: │ 💧 Humidity:     68.50%       │
I (42460) DISPLAY: │ 🔥 Heat Index:   57.15        │
I (42460) DISPLAY: └─────────────────────────────────┘
I (42460) DISPLAY: ┌─────────────────────────────────┐
I (42460) DISPLAY: │         SYSTEM STATUS           │
I (42460) DISPLAY: ├─────────────────────────────────┤
I (42460) DISPLAY: │ Status: ✅ Comfortable         │
I (42460) DISPLAY: └─────────────────────────────────┘
I (42460) LAB7-3: ==========================================
```