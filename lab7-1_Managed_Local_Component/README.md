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
### ผลลัพธ์
```bash
I (70945) SENSOR: 📊 Reading sensor data from file: /project/components/Sensors/sensor.c, line: 18
I (70945) SENSOR: 🌡️  Temperature: 30.4°C
I (70945) SENSOR: 💧 Humidity: 75.5%
I (70945) SENSOR: ✅ Sensor status check from file: /project/components/Sensors/sensor.c, line: 30
I (70945) SENSOR: 📈 All sensors operating normally
I (70945) LAB7-1: ----------------------------
I (73945) SENSOR: 📊 Reading sensor data from file: /project/components/Sensors/sensor.c, line: 18
I (73945) SENSOR: 🌡️  Temperature: 32.5°C
I (73945) SENSOR: 💧 Humidity: 64.7%
I (73945) SENSOR: ✅ Sensor status check from file: /project/components/Sensors/sensor.c, line: 30
I (73945) SENSOR: 📈 All sensors operating normally
I (73945) LAB7-1: ----------------------------
I (76945) SENSOR: 📊 Reading sensor data from file: /project/components/Sensors/sensor.c, line: 18
I (76945) SENSOR: 🌡️  Temperature: 33.9°C
I (76945) SENSOR: 💧 Humidity: 64.9%
I (76945) SENSOR: ✅ Sensor status check from file: /project/components/Sensors/sensor.c, line: 30
I (76945) SENSOR: 📈 All sensors operating normally
I (76945) LAB7-1: ----------------------------
```