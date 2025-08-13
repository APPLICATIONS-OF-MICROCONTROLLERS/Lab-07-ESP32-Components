# Lab 7-3: Custom ESP32 Components (Sensor + Display)

## คำอธิบาย
การทดลองนี้แสดงการสร้าง component ใหม่ด้วยคำสั่ง `idf.py create-component`
สร้าง 2 components:
1. **Sensor Component** - อ่านค่า temperature, humidity และคำนวณ heat index
2. **Display Component** - แสดงผลข้อมูลในรูปแบบตาราง

## โครงสร้างโฟลเดอร์หลังใช้ create-component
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

ผลลัพธ์การรัน :
I (20181) DISPLAY: ✅ Virtual display ready for operation
I (20181) LAB7-3: 📋 Reading #1
I (20181) DISPLAY: 🧹 Display cleared
I (20181) DISPLAY:
I (20191) ENHANCED_SENSOR: 🌡️  Temperature: 22.00°C
I (20201) ENHANCED_SENSOR: 💧 Humidity: 68.00%
I (20201) LAB7-3: 🔥 Heat Index: 56.00
I (20211) DISPLAY: ┌─────────────────────────────────┐
I (20211) DISPLAY: │        SENSOR DATA DISPLAY      │
I (20211) DISPLAY: ├─────────────────────────────────┤
I (20211) DISPLAY: │ 🌡️  Temperature:  22.00°C      │
I (20221) DISPLAY: │ 💧 Humidity:     68.00%       │
I (20221) DISPLAY: │ 🔥 Heat Index:   56.00        │
I (20231) DISPLAY: └─────────────────────────────────┘
I (20231) DISPLAY: ┌─────────────────────────────────┐
I (20241) DISPLAY: │         SYSTEM STATUS           │
I (20241) DISPLAY: ├─────────────────────────────────┤
I (20241) DISPLAY: │ Status: ✅ Comfortable         │
I (20241) DISPLAY: └─────────────────────────────────┘
I (20241) LAB7-3: ==========================================

