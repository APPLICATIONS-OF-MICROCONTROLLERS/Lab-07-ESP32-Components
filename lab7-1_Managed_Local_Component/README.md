# Lab 7-1: Local Component Demo

## คำอธิบาย
การทดลองนี้แสดงการใช้งาน component ที่มีอยู่ในโฟลเดอร์ `components/Sensors/` ของ project


## สรุปคำสั่งที่ใช้ และผลลัพธ์ที่ได้

### คำสั่งที่ใช้
```bash
# เข้าไปใน project directory
cd lab7-1_Managed_Local_Component

#export environment เพื่อให้สามารถเรียกใช้ idf tools ได้
. $IDF_PATH/export.sh

# กำหนด target ESP32
idf.py set-target esp32

# Build project
idf.py build

# (ถ้าทดสอบด้วย QEMU)
idf.py qemu monitor
```

### ผลลัพธ์ที่ได้
```bash
I (17505) SENSOR: 📊 Reading sensor data from file: /project/components/Sensors/sensor.c, line: 18
I (17505) SENSOR: 🌡️  Temperature: 29.5°C
I (17505) SENSOR: 💧 Humidity: 74.0%
I (17505) SENSOR: ✅ Sensor status check from file: /project/components/Sensors/sensor.c, line: 30
I (17505) SENSOR: 📈 All sensors operating normally
I (17505) LAB7-1: ----------------------------
I (20505) SENSOR: 📊 Reading sensor data from file: /project/components/Sensors/sensor.c, line: 18
I (20505) SENSOR: 🌡️  Temperature: 35.2°C
I (20505) SENSOR: 💧 Humidity: 66.2%
I (20505) SENSOR: ✅ Sensor status check from file: /project/components/Sensors/sensor.c, line: 30
I (20505) SENSOR: 📈 All sensors operating normally
I (20505) LAB7-1: ----------------------------
I (23505) SENSOR: 📊 Reading sensor data from file: /project/components/Sensors/sensor.c, line: 18
I (23505) SENSOR: 🌡️  Temperature: 32.2°C
I (23505) SENSOR: 💧 Humidity: 90.7%
I (23505) SENSOR: ✅ Sensor status check from file: /project/components/Sensors/sensor.c, line: 30
I (23505) SENSOR: 📈 All sensors operating normally
I (23505) LAB7-1: ----------------------------
I (26505) SENSOR: 📊 Reading sensor data from file: /project/components/Sensors/sensor.c, line: 18
I (26505) SENSOR: 🌡️  Temperature: 28.9°C
I (26505) SENSOR: 💧 Humidity: 77.1%
I (26505) SENSOR: ✅ Sensor status check from file: /project/components/Sensors/sensor.c, line: 30
I (26505) SENSOR: 📈 All sensors operating normally
I (26505) LAB7-1: ----------------------------
I (29505) SENSOR: 📊 Reading sensor data from file: /project/components/Sensors/sensor.c, line: 18
I (29505) SENSOR: 🌡️  Temperature: 26.0°C
I (29505) SENSOR: 💧 Humidity: 72.8%
I (29505) SENSOR: ✅ Sensor status check from file: /project/components/Sensors/sensor.c, line: 30
I (29505) SENSOR: 📈 All sensors operating normally
```

### 2. นำโค้ดจาก main.c ในใบงานที่ 6 มาใช้ แล้ว build พร้อมทดสอบ
ใส่ผลลัพธ์ทั้งหมดในไฟล์ README.md ของใบงานนี้
```bash
I (13056) MAIN: === Loop 1 ===
I (13056) DISPLAY: 🧹 Screen cleared from file: /project/components/Display/display.c, line: 28
I (13056) DISPLAY: ✨ Display ready for new content
I (13056) SENSOR: 📊 Reading sensor data from file: /project/components/Sensors/sensor.c, line: 18
I (13056) SENSOR: 🌡️  Temperature: 32.9°C
I (13056) SENSOR: 💧 Humidity: 82.6%
I (13056) DISPLAY: 📊 Data display from file: /project/components/Display/display.c, line: 21
I (13056) DISPLAY: 📈 Value 1: 27.50
I (13056) DISPLAY: 📉 Value 2: 62.00
I (15056) MAIN: === Loop 2 ===
I (15056) DISPLAY: 🧹 Screen cleared from file: /project/components/Display/display.c, line: 28
I (15056) DISPLAY: ✨ Display ready for new content
I (15056) SENSOR: 📊 Reading sensor data from file: /project/components/Sensors/sensor.c, line: 18
I (15056) SENSOR: 🌡️  Temperature: 26.9°C
I (15056) SENSOR: 💧 Humidity: 74.5%
I (15056) DISPLAY: 📊 Data display from file: /project/components/Display/display.c, line: 21
I (15056) DISPLAY: 📈 Value 1: 28.50
I (15056) DISPLAY: 📉 Value 2: 63.00
I (15056) SENSOR: ✅ Sensor status check from file: /project/components/Sensors/sensor.c, line: 30
I (15056) SENSOR: 📈 All sensors operating normally
I (15056) DISPLAY: 📢 Displaying from file: /project/components/Display/display.c, line: 15
I (15056) DISPLAY: 📺 Message: Status Check Complete
I (17056) MAIN: === Loop 3 ===
I (17056) DISPLAY: 🧹 Screen cleared from file: /project/components/Display/display.c, line: 28
I (17056) DISPLAY: ✨ Display ready for new content
I (17056) SENSOR: 📊 Reading sensor data from file: /project/components/Sensors/sensor.c, line: 18
I (17056) SENSOR: 🌡️  Temperature: 30.6°C
I (17056) SENSOR: 💧 Humidity: 97.6%
I (17056) DISPLAY: 📊 Data display from file: /project/components/Display/display.c, line: 21
I (17056) DISPLAY: 📈 Value 1: 29.50
I (17056) DISPLAY: 📉 Value 2: 64.00
I (19056) MAIN: === Loop 4 ===
I (19056) DISPLAY: 🧹 Screen cleared from file: /project/components/Display/display.c, line: 28
I (19056) DISPLAY: ✨ Display ready for new content
I (19056) SENSOR: 📊 Reading sensor data from file: /project/components/Sensors/sensor.c, line: 18
I (19056) SENSOR: 🌡️  Temperature: 29.2°C
I (19056) SENSOR: 💧 Humidity: 67.8%
I (19056) DISPLAY: 📊 Data display from file: /project/components/Display/display.c, line: 21
I (19056) DISPLAY: 📈 Value 1: 30.50
I (19056) DISPLAY: 📉 Value 2: 65.00
I (21056) MAIN: === Loop 5 ===
I (21056) DISPLAY: 🧹 Screen cleared from file: /project/components/Display/display.c, line: 28
I (21056) DISPLAY: ✨ Display ready for new content
I (21056) SENSOR: 📊 Reading sensor data from file: /project/components/Sensors/sensor.c, line: 18
I (21056) SENSOR: 🌡️  Temperature: 32.9°C
I (21056) SENSOR: 💧 Humidity: 96.6%
I (21056) DISPLAY: 📊 Data display from file: /project/components/Display/display.c, line: 21
I (21056) DISPLAY: 📈 Value 1: 31.50
I (21056) DISPLAY: 📉 Value 2: 66.00
I (21056) SENSOR: ✅ Sensor status check from file: /project/components/Sensors/sensor.c, line: 30
I (21056) SENSOR: 📈 All sensors operating normally
I (21056) DISPLAY: 📢 Displaying from file: /project/components/Display/display.c, line: 15
I (21056) DISPLAY: 📺 Message: Status Check Complete
```