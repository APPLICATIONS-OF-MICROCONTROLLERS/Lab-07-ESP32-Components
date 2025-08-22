# Lab 7-3: Custom ESP32 Components (Sensor + Display)

## คำอธิบาย
การทดลองนี้แสดงการสร้าง component ใหม่ด้วยคำสั่ง `idf.py create-component`
สร้าง 2 components:
1. **Sensor Component** - อ่านค่า temperature, humidity และคำนวณ heat index
2. **Display Component** - แสดงผลข้อมูลในรูปแบบตาราง

## โครงสร้างโฟลเดอร์หลังใช้ create-component
```markdown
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

## ผลลัพธ์ที่คาดหวัง
```bash
I (16724) LAB7-3: 📋 Reading #2
I (16724) DISPLAY: 🧹 Display cleared
I (16724) DISPLAY: 
I (16724) ENHANCED_SENSOR: 🌡️  Temperature: 34.30°C
I (16724) ENHANCED_SENSOR: 💧 Humidity: 44.10%
I (16724) LAB7-3: 🔥 Heat Index: 56.35
I (16724) DISPLAY: ┌─────────────────────────────────┐
I (16724) DISPLAY: │        SENSOR DATA DISPLAY      │
I (16724) DISPLAY: ├─────────────────────────────────┤
I (16724) DISPLAY: │ 🌡️  Temperature:  34.30°C      │
I (16724) DISPLAY: │ 💧 Humidity:     44.10%       │
I (16724) DISPLAY: │ 🔥 Heat Index:   56.35        │
I (16724) DISPLAY: └─────────────────────────────────┘
I (16724) DISPLAY: ┌─────────────────────────────────┐
I (16724) DISPLAY: │         SYSTEM STATUS           │
I (16724) DISPLAY: ├─────────────────────────────────┤
I (16724) DISPLAY: │ Status: ✅ Comfortable         │
I (16724) DISPLAY: └─────────────────────────────────┘
I (16724) LAB7-3: ==========================================
I (22724) LAB7-3: 📋 Reading #3
I (22724) DISPLAY: 🧹 Display cleared
I (22724) DISPLAY:
I (22724) ENHANCED_SENSOR: 🌡️  Temperature: 20.10°C
I (22724) ENHANCED_SENSOR: 💧 Humidity: 43.70%
I (22724) LAB7-3: 🔥 Heat Index: 41.95
I (22724) DISPLAY: ┌─────────────────────────────────┐
I (22724) DISPLAY: │        SENSOR DATA DISPLAY      │
I (22724) DISPLAY: ├─────────────────────────────────┤
I (22724) DISPLAY: │ 🌡️  Temperature:  20.10°C      │
I (22724) DISPLAY: │ 💧 Humidity:     43.70%       │
I (22724) DISPLAY: │ 🔥 Heat Index:   41.95        │
I (22724) DISPLAY: └─────────────────────────────────┘
I (22724) DISPLAY: ┌─────────────────────────────────┐
I (22724) DISPLAY: │         SYSTEM STATUS           │
I (22724) DISPLAY: ├─────────────────────────────────┤
I (22724) DISPLAY: │ Status: ✅ Comfortable         │
I (22724) DISPLAY: └─────────────────────────────────┘
I (22724) LAB7-3: ==========================================
I (28724) LAB7-3: 📋 Reading #4
I (28724) DISPLAY: 🧹 Display cleared
I (28724) DISPLAY:
I (28724) ENHANCED_SENSOR: 🌡️  Temperature: 29.10°C
I (28724) ENHANCED_SENSOR: 💧 Humidity: 67.50%
I (28724) LAB7-3: 🔥 Heat Index: 62.85
I (28724) DISPLAY: ┌─────────────────────────────────┐
I (28724) DISPLAY: │        SENSOR DATA DISPLAY      │
I (28724) DISPLAY: ├─────────────────────────────────┤
I (28724) DISPLAY: │ 🌡️  Temperature:  29.10°C      │
I (28724) DISPLAY: │ 💧 Humidity:     67.50%       │
I (28724) DISPLAY: │ 🔥 Heat Index:   62.85        │
I (28724) DISPLAY: └─────────────────────────────────┘
I (28724) DISPLAY: ┌─────────────────────────────────┐
I (28724) DISPLAY: │         SYSTEM STATUS           │
I (28724) DISPLAY: ├─────────────────────────────────┤
I (28724) DISPLAY: │ Status: ✅ Comfortable         │
I (28724) DISPLAY: └─────────────────────────────────┘
I (28724) LAB7-3: ==========================================
I (34724) LAB7-3: 📋 Reading #5
I (34724) DISPLAY: 🧹 Display cleared
I (34724) DISPLAY:
I (34724) ENHANCED_SENSOR: 🌡️  Temperature: 25.40°C
I (34724) ENHANCED_SENSOR: 💧 Humidity: 40.40%
I (34724) LAB7-3: 🔥 Heat Index: 45.60
I (34724) DISPLAY: ┌─────────────────────────────────┐
I (34724) DISPLAY: │        SENSOR DATA DISPLAY      │
I (34724) DISPLAY: ├─────────────────────────────────┤
I (34724) DISPLAY: │ 🌡️  Temperature:  25.40°C      │
I (34724) DISPLAY: │ 💧 Humidity:     40.40%       │
I (34724) DISPLAY: │ 🔥 Heat Index:   45.60        │
I (34724) DISPLAY: └─────────────────────────────────┘
I (34724) DISPLAY: ┌─────────────────────────────────┐
I (34724) DISPLAY: │         SYSTEM STATUS           │
I (34724) DISPLAY: ├─────────────────────────────────┤
I (34724) DISPLAY: │ Status: ✅ Comfortable         │
I (34724) DISPLAY: └─────────────────────────────────┘
I (34724) LAB7-3: ==========================================
```