# Lab 7-1: Local Component Demo

## คำอธิบาย
การทดลองนี้แสดงการใช้งาน component ที่มีอยู่ในโฟลเดอร์ `components/Sensors/` ของ project

## สรุปคำสั่งที่ใช้ และผลลัพธ์ที่ได้
cd lab7-1_Managed_Local_Component เข้าไปในโฟด์์เดอร์ lab7-1_Managed_Local_Component
ผลลัพท์ที่ได้คือ 
```
root@0df11b9c2711:/project/lab7-1_Managed_Local_Component# 
```

. $IDF_PATH/export.sh  export environment เพื่อให้สามารถเรียกใช้ idf tools ได้
ผลลัพท์ที่ได้คือ

```
root@0df11b9c2711:/project/lab7-1_Managed_Local_Component# . $IDF_PATH/export.sh
Checking "python3" ...
Python 3.12.3
"python3" has been detected
Activating ESP-IDF 6.0
Setting IDF_PATH to '/opt/esp/idf'.
* Checking python version ... 3.12.3
* Checking python dependencies ... OK
* Deactivating the current ESP-IDF environment (if any) ... OK
* Establishing a new ESP-IDF environment ... OK
* Identifying shell ... bash
* Detecting outdated tools in system ... OK - no outdated tools found
* Shell completion ... Autocompletion code generated

Done! You can now compile ESP-IDF projects.
Go to the project directory and run:

  idf.py build
```

idf.py set-target esp32 กำหนด target ESP32

idf.py build คือการ Build project 

idf.py qemu moniter รัน QEMU (สำหรับการทดสอบ)
ผลลัพท์ที่ได้คือ 

```
[18081] SENSOR: 	➜ Reading sensor data from file: /project/components/Sensors/sensor.c, line: 18
[18081] SENSOR: 	   Temperature: 27.0°C
[18081] SENSOR: 	   Humidity: 68.5%
[18081] SENSOR: 	Sensor status check from file: /project/components/Sensors/sensor.c, line: 30
[18081] SENSOR: 	All sensors operating normally
[24081] SENSOR: 	➜ Reading sensor data from file: /project/components/Sensors/sensor.c, line: 18
[24081] SENSOR: 	   Temperature: 30.4°C
[24081] SENSOR: 	   Humidity: 73.2%
[24081] SENSOR: 	Sensor status check from file: /project/components/Sensors/sensor.c,line: 30

```

## โจทย์ท้าทาย

### 1. สร้าง  component ชื่อ `Display` โดย นำไฟล์ `display.c` และ `display.h` จากใบงานที่ 6 มาใช้ 

สิ่งที่ต้องมีใน display component
1. ไฟล์ `CMakeLists.txt` 
2. ไฟล์ `display.h`
3. ไฟล์ `display.c`


### 2. นำโค้ดจาก main.c ในใบงานที่ 6 มาใช้ แล้ว build พร้อมทดสอบ
```
rst:0x1 (POWERON_RESET),boot:0x12 (SPI_FAST_FLASH_BOOT)
configsip: 0, SPIWP:0xee
clk_drv:0x00,q_drv:0x00,d_drv:0x00,cs0_drv:0x00,hd_drv:0x00,wp_drv:0x00
mode:DIO, clock div:2
load:0x3fff0030,len:6376
load:0x40078000,len:15960
load:0x40080400,len:3932
entry 0x40080644
I (1303) boot: ESP-IDF v6.0-dev-1833-g758939caec 2nd stage bootloader
I (1307) boot: compile time Oct 29 2025 18:18:40
I (1308) boot: Multicore bootloader
I (2078) boot: chip revision: v3.0
I (2087) boot.esp32: SPI Speed      : 40MHz
I (2092) boot.esp32: SPI Mode       : DIO
I (2094) boot.esp32: SPI Flash Size : 2MB
I (2205) boot: Enabling RNG early entropy source...
I (2329) boot: Partition Table:
I (2330) boot: ## Label            Usage          Type ST Offset   Length
I (2332) boot:  0 nvs              WiFi data        01 02 00009000 00006000
I (2334) boot:  1 phy_init         RF data          01 01 0000f000 00001000
I (2336) boot:  2 factory          factory app      00 00 00010000 00100000
I (2430) boot: End of partition table
I (3198) esp_image: segment 0: paddr=00010020 vaddr=3f400020 size=09794h ( 38804) map
I (3634) esp_image: segment 1: paddr=000197bc vaddr=3ffb0000 size=025e8h (  9704) load
I (4028) esp_image: segment 2: paddr=0001bdac vaddr=40080000 size=0426ch ( 17004) load
I (4464) esp_image: segment 3: paddr=00020020 vaddr=400d0020 size=112d0h ( 70352) map
I (4910) esp_image: segment 4: paddr=000312f8 vaddr=4008426c size=06c5ch ( 27740) load
I (5319) esp_image: segment 5: paddr=00037f5c vaddr=50000000 size=00024h (    36) load
I (6991) boot: Loaded app from partition at offset 0x10000
I (6992) boot: Disabling RNG early entropy source...
I (7134) cpu_start: Multicore app
I (13688) cpu_start: GPIO 3 and 1 are used as console UART I/O pins
I (13700) cpu_start: Pro cpu start user code
I (13709) cpu_start: cpu freq: 160000000 Hz
I (13712) app_init: Application information:
I (13712) app_init: Project name:     lab7-1
I (13713) app_init: App version:      25bdbdd-dirty
I (13714) app_init: Compile time:     Oct 29 2025 18:19:38
I (13716) app_init: ELF file SHA256:  61e7e3175...
I (13717) app_init: ESP-IDF:          v6.0-dev-1833-g758939caec
I (13718) efuse_init: Min chip rev:     v0.0
I (13719) efuse_init: Max chip rev:     v3.99
I (13721) efuse_init: Chip rev:         v3.0
I (13727) heap_init: Initializing. RAM available for dynamic allocation:
I (13732) heap_init: At 3FFAE6E0 len 00001920 (6 KiB): DRAM
I (13735) heap_init: At 3FFB2EB0 len 0002D150 (180 KiB): DRAM
I (13735) heap_init: At 3FFE0440 len 00003AE0 (14 KiB): D/IRAM
I (13736) heap_init: At 3FFE4350 len 0001BCB0 (111 KiB): D/IRAM
I (13737) heap_init: At 4008AEC8 len 00015138 (84 KiB): IRAM
I (13878) spi_flash: detected chip: winbond
I (13896) spi_flash: flash io: dio
I (13935) main_task: Started on CPU0
I (13955) main_task: Calling app_main()
I (13955) LAB7-1: 🚀 Lab 7-1: Local Component Demo Started
I (13955) SENSOR: 🔧 Sensor initialized from file: /project/components/Sensors/sensor.c, line: 12
I (13965) SENSOR: 📡 Sensor module ready for operation
I (13965) SENSOR: 📊 Reading sensor data from file: /project/components/Sensors/sensor.c, line: 18
I (13975) SENSOR: 🌡 ️  Temperature: 33.0°C
I (13995) SENSOR: 💧 Humidity: 87.3%
I (13995) SENSOR: ✅ Sensor status check from file: /project/components/Sensors/sensor.c, line: 30
I (14005) SENSOR: 📈 All sensors operating normally
I (14005) LAB7-1: ----------------------------
I (17005) SENSOR: 📊 Reading sensor data from file: /project/components/Sensors/sensor.c, line: 18
I (17005) SENSOR: 🌡️  Temperature: 26.6°C
I (17005) SENSOR: 💧 Humidity: 71.4%
I (17005) SENSOR: ✅ Sensor status check from file: /project/components/Sensors/sensor.c, line: 30
I (17005) SENSOR: 📈 All sensors operating normally
I (17005) LAB7-1: ----------------------------
```