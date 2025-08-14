# Lab 7-2: Managed Component from GitHub URL Demo

## ผลลัพธ์ที่คาดหวัง
- แสดงข้อความการเริ่มต้น sensor จาก GitHub component
- แสดงข้อมูล temperature และ humidity ทุก 4 วินาที
- แสดงสถานะการทำงานของ sensor
- แสดงแหล่งที่มาของ component (GitHub Repository)

## ความแตกต่างจาก Lab 7-1
- Lab 7-1: ใช้ local component (ในเครื่อง)
- Lab 7-2: ใช้ managed component จาก GitHub URL

## การใช้งาน
1. เข้าไปในโฟลเดอร์ lab7-2_Managed_url_Component
2. รันคำสั่ง `idf.py build` (จะดาวน์โหลด component จาก GitHub อัตโนมัติ)
3. ทดสอบด้วย QEMU

        I (13205) LAB7-2: 🚀 Lab 7-2: Managed Component from GitHub URL Demo Started
        I (13205) LAB7-2: 📥 Using Sensors component from: https://github.com/APPLICATIONS-OF-MICROCONTROLLERS/Lab7_Components
        I (13205) SENSOR: 🔧 Sensor initialized from file: ./managed_components/lab7_components/Sensors/sensor.c, line: 12
        I (13205) SENSOR: 📡 Sensor module ready for operation
        I (13205) LAB7-2: 📋 Reading #1 from GitHub Component
        I (13205) SENSOR: 📊 Reading sensor data from file: ./managed_components/lab7_components/Sensors/sensor.c, line: 18
        I (13205) SENSOR: 🌡️  Temperature: 27.5°C
        I (13215) SENSOR: 💧 Humidity: 73.0%
        I (13215) SENSOR: ✅ Sensor status check from file: ./managed_components/lab7_components/Sensors/sensor.c, line: 30
        I (13215) SENSOR: 📈 All sensors operating normally
        I (13215) LAB7-2: � Component Source: GitHub Repository
        I (13215) LAB7-2: ==========================================
        I (17215) LAB7-2: 📋 Reading #2 from GitHub Component
        I (17215) SENSOR: 📊 Reading sensor data from file: ./managed_components/lab7_components/Sensors/sensor.c, line: 18
        I (17215) SENSOR: 🌡️  Temperature: 34.9°C
        I (17215) SENSOR: 💧 Humidity: 62.5%
        I (17215) SENSOR: ✅ Sensor status check from file: ./managed_components/lab7_components/Sensors/sensor.c, line: 30
        I (17215) SENSOR: 📈 All sensors operating normally
        I (17215) LAB7-2: � Component Source: GitHub Repository
        I (17215) LAB7-2: ==========================================
        I (21215) LAB7-2: 📋 Reading #3 from GitHub Component
        I (21215) SENSOR: 📊 Reading sensor data from file: ./managed_components/lab7_components/Sensors/sensor.c, line: 18
        I (21215) SENSOR: 🌡️  Temperature: 33.6°C
        I (21215) SENSOR: 💧 Humidity: 65.2%
        I (21215) SENSOR: ✅ Sensor status check from file: ./managed_components/lab7_components/Sensors/sensor.c, line: 30
        I (21215) SENSOR: 📈 All sensors operating normally
        I (21215) LAB7-2: � Component Source: GitHub Repository
        I (21215) LAB7-2: ==========================================

โจทย์ท้าทาย
1. สร้าง component ชื่อ Display โดย นำไฟล์ display.c และ display.h จากใบงานที่ 6 มาใช้
    
2. นำโค้ดจาก main.c ในใบงานที่ 6 มาใช้ แล้ว build พร้อมทดสอบ
ให้ผลลักษณะเดียวกับ component แบบ local หรือไม่

        I (8003) MAIN: === Loop 0 ===
        I (8003) DISPLAY: 🧹 Screen cleared from file: ./managed_components/lab7_components/Display/display.c, line: 28
        I (8003) DISPLAY: ✨ Display ready for new content
        I (8003) SENSOR: 📊 Reading sensor data from file: ./managed_components/lab7_components/Sensors/sensor.c, line: 18
        I (8003) SENSOR: 🌡️  Temperature: 30.7°C
        I (8013) SENSOR: 💧 Humidity: 84.2%
        I (8013) DISPLAY: 📊 Data display from file: ./managed_components/lab7_components/Display/display.c, line: 21
        I (8023) DISPLAY: 📈 Value 1: 26.50
        I (8023) DISPLAY: 📉 Value 2: 61.00
        I (10023) MAIN: === Loop 1 ===
        I (10023) DISPLAY: 🧹 Screen cleared from file: ./managed_components/lab7_components/Display/display.c, line: 28
        I (10023) DISPLAY: ✨ Display ready for new content
        I (10023) SENSOR: 📊 Reading sensor data from file: ./managed_components/lab7_components/Sensors/sensor.c, line: 18
        I (10023) SENSOR: 🌡️  Temperature: 30.2°C
        I (10023) SENSOR: 💧 Humidity: 79.0%
        I (10023) DISPLAY: 📊 Data display from file: ./managed_components/lab7_components/Display/display.c, line: 21
        I (10023) DISPLAY: 📈 Value 1: 27.50
        I (10023) DISPLAY: 📉 Value 2: 62.00

    