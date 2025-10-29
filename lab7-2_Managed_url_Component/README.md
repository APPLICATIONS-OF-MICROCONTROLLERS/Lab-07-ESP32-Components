# Lab 7-2: Managed Component from GitHub URL Demo

## คำอธิบาย
การทดลองนี้แสดงการใช้งาน managed component จาก GitHub Repository
ใช้ `Sensors` component จาก https://github.com/APPLICATIONS-OF-MICROCONTROLLERS/Lab7_Components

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

## โจทย์ท้าทาย

### 1. สร้าง  component ชื่อ `Display` โดย นำไฟล์ `display.c` และ `display.h` จากใบงานที่ 6 มาใช้ 

สิ่งที่ต้องมีใน display component
1. ไฟล์ `CMakeLists.txt` 
2. ไฟล์ `display.h`
3. ไฟล์ `display.c`


### 2. นำโค้ดจาก main.c ในใบงานที่ 6 มาใช้ แล้ว build พร้อมทดสอบ

ให้ผลลักษณะเดียวกับ component แบบ local หรือไม่ ลักษณะเดียวกัน 
มีการเพิ่ม  LAB7-2: 📋 Reading #2 from GitHub Component 
เเละ  LAB7-2: � Component Source: GitHub Repository ที่ยืนยันว่าใช้ managed component จาก GitHub URL
ส่วนที่เหลือเช่น ค่าจาก sensor เเละ display มีลักษณธเหมือนเดิมทุกอย่าง

```
I (21001) LAB7-2: 📋 Reading #2 from GitHub Component
I (21001) SENSOR: 📊 Reading sensor data from file: ./managed_components/lab7_components/Sensors/sensor.c, line: 18
I (21001) SENSOR: 🌡️  Temperature: 31.3°C
I (21011) SENSOR: 💧 Humidity: 69.5%
I (21011) SENSOR: ✅ Sensor status check from file: ./managed_components/lab7_components/Sensors/sensor.c, line: 30
I (21021) SENSOR: 📈 All sensors operating normally
I (21021) LAB7-2: � Component Source: GitHub Repository
I (21021) LAB7-2: ==========================================
I (25021) LAB7-2: 📋 Reading #3 from GitHub Component
I (25021) SENSOR: 📊 Reading sensor data from file: ./managed_components/lab7_components/Sensors/sensor.c, line: 18
I (25021) SENSOR: 🌡️  Temperature: 27.0°C
I (25021) SENSOR: 💧 Humidity: 75.8%
I (25021) SENSOR: ✅ Sensor status check from file: ./managed_components/lab7_components/Sensors/sensor.c, line: 30
I (25021) SENSOR: 📈 All sensors operating normally
I (25021) LAB7-2: � Component Source: GitHub Repository
I (25021) LAB7-2: ==========================================
I (29021) LAB7-2: 📋 Reading #4 from GitHub Component
I (29021) SENSOR: 📊 Reading sensor data from file: ./managed_components/lab7_components/Sensors/sensor.c, line: 18
I (29021) SENSOR: 🌡️  Temperature: 29.8°C
I (29021) SENSOR: 💧 Humidity: 67.4%
I (29021) SENSOR: ✅ Sensor status check from file: ./managed_components/lab7_components/Sensors/sensor.c, line: 30
I (29021) SENSOR: 📈 All sensors operating normally
I (29021) LAB7-2: � Component Source: GitHub Repository
I (29021) LAB7-2: ==========================================
I (33021) LAB7-2: 📋 Reading #5 from GitHub Component
I (33021) SENSOR: 📊 Reading sensor data from file: ./managed_components/lab7_components/Sensors/sensor.c, line: 18
I (33021) SENSOR: 🌡️   Temperature: 26.9°C
I (33021) SENSOR: 💧 Humidity: 67.7%
I (33021) SENSOR: ✅ Sensor status check from file: ./managed_components/lab7_components/Sensors/sensor.c, line: 30
I (33021) SENSOR: 📈 All sensors operating normally
I (33021) LAB7-2: � Component Source: GitHub Repository
I (33021) LAB7-2: ==========================================
I (37021) LAB7-2: 📋 Reading #6 from GitHub Component
I (37021) SENSOR: 📊 Reading sensor data from file: ./managed_components/lab7_components/Sensors/sensor.c, line: 18
I (37021) SENSOR: 🌡️  Temperature: 33.7°C
I (37021) SENSOR: 💧 Humidity: 75.8%
I (37021) SENSOR: ✅ Sensor status check from file: ./managed_components/lab7_components/Sensors/sensor.c, line: 30
I (37021) SENSOR: 📈 All sensors operating normally
I (37021) LAB7-2: � Component Source: GitHub Repository
I (37021) LAB7-2: ==========================================
```