# Lab 7-1: Local Component Demo

## คำอธิบาย
การทดลองนี้แสดงการใช้งาน component ที่มีอยู่ในโฟลเดอร์ `components/Sensors/` ของ project
## สรุปคำสั่งที่ใช้ และผลลัพธ์ที่ได้
    ## คำสั่งที่ใช้
        ```bash
        # เข้าไปยังโฟลเดอร์โปรเจค Lab 7-1
        cd lab7-1_Managed_Local_Component

        # Export environment สำหรับ ESP-IDF
        . $IDF_PATH/export.sh

        # กำหนด target เป็น ESP32
        idf.py set-target esp32

        # สั่ง Build Project
        idf.py build

        # (ถ้ามีบอร์ดจริง) Flash และ Monitor
        idf.py -p <PORT> flash monitor


## โจทย์ท้าทาย
1. สร้าง component ชื่อ Display โดย นำไฟล์ display.c และ display.h จากใบงานที่ 6 มาใช้
2. นำโค้ดจาก main.c ในใบงานที่ 6 มาใช้ แล้ว build พร้อมทดสอบ

    I (202021) LAB7-1: ----------------------------
    I (205021) SENSOR: 📊 Reading sensor data from file: /project/components/sensor/sensor.c, line: 18
    I (205021) SENSOR: 🌡️  Temperature: 26.0°C
    I (205021) SENSOR: 💧 Humidity: 79.5%
    I (205021) SENSOR: ✅ Sensor status check from file: /project/components/sensor/sensor.c, line: 30
    I (205021) SENSOR: 📈 All sensors operating normally
    I (205021) LAB7-1: ----------------------------
    I (208021) SENSOR: 📊 Reading sensor data from file: /project/components/sensor/sensor.c, line: 18
    I (208021) SENSOR: 🌡️  Temperature: 30.1°C
    I (208021) SENSOR: 💧 Humidity: 84.9%
    I (208021) SENSOR: 💧 Humidity: 84.9%
    I (208021) SENSOR: ✅ Sensor status check from file: /project/components/sensor/sensor.c, line: 30
    I (208021) SENSOR: 📈 All sensors operating normally
